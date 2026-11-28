/*
 * XREFs of IconCacheHandleAssociationChanged @ 0x180054AA8
 * Callers:
 *     SHELL32_IconCacheHandleAssociationChanged @ 0x180054A70 (SHELL32_IconCacheHandleAssociationChanged.c)
 * Callees:
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x18001363C (-IsExemptFromPurging@@YA_NH@Z.c)
 *     ?_BlindPurgeSystemIcon@@YAXH@Z @ 0x180013F20 (-_BlindPurgeSystemIcon@@YAXH@Z.c)
 *     ??1HandleAssociationChange@IconCacheTelemetry@@QEAA@XZ @ 0x180054A7C (--1HandleAssociationChange@IconCacheTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ @ 0x180054BE0 (-StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180070A74 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007240C (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800D0A48 (-IconCacheReady@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

void IconCacheHandleAssociationChanged()
{
  _RTL_CRITICAL_SECTION *v0; // rax
  CIconCache *v1; // rbx
  struct _DSA *v2; // rcx
  int v3; // edi
  char *ItemPtr; // rax
  int v5; // ecx
  char *v6; // rax
  signed int *v7; // rax
  signed int v8; // edi
  unsigned int v9; // ebx
  _RTL_CRITICAL_SECTION *v10; // rax
  _QWORD v11[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    v11,
    "HandleAssociationChange");
  v11[0] = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  IconCacheTelemetry::HandleAssociationChange::StartActivity((IconCacheTelemetry::HandleAssociationChange *)v11);
  v0 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v0);
  if ( (unsigned int)IconCacheReady() )
  {
    v1 = g_pIconCache;
    v2 = (struct _DSA *)*((_QWORD *)g_pIconCache + 1);
    if ( v2 )
      v3 = *(_DWORD *)v2;
    else
      v3 = 0;
    ItemPtr = (char *)DSA_GetItemPtr(v2, 0);
    v5 = v3 - 1;
    if ( v3 - 1 >= 0 )
    {
      v6 = ItemPtr + 6;
      do
      {
        *(_DWORD *)(v6 + 2) = -1;
        --v5;
        *(_WORD *)v6 = 0x8000;
        v6 += 24;
      }
      while ( v5 >= 0 );
    }
    v7 = (signed int *)*((_QWORD *)v1 + 5);
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
    v9 = *(_DWORD *)Global_WindowsStorage_iLastSysIcon();
    while ( (int)++v9 < v8 )
    {
      if ( !IsExemptFromPurging(v9) )
        _BlindPurgeSystemIcon(v9);
    }
  }
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v10);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v11, 0LL);
  IconCacheTelemetry::HandleAssociationChange::~HandleAssociationChange((IconCacheTelemetry::HandleAssociationChange *)v11);
}
