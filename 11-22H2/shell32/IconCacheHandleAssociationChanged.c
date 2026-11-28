/*
 * XREFs of IconCacheHandleAssociationChanged @ 0x18000E848
 * Callers:
 *     SHELL32_IconCacheHandleAssociationChanged @ 0x18000E730 (SHELL32_IconCacheHandleAssociationChanged.c)
 * Callees:
 *     ?StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ @ 0x18000E73C (-StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ.c)
 *     ??1HandleAssociationChange@IconCacheTelemetry@@QEAA@XZ @ 0x18000E81C (--1HandleAssociationChange@IconCacheTelemetry@@QEAA@XZ.c)
 *     ?_BlindPurgeSystemIcon@@YAXH@Z @ 0x1800102E0 (-_BlindPurgeSystemIcon@@YAXH@Z.c)
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x18001052C (-IsExemptFromPurging@@YA_NH@Z.c)
 *     ?IconCacheReady@@YAHXZ @ 0x180070738 (-IconCacheReady@@YAHXZ.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180094A2C (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180095194 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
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
  int *v7; // rax
  int v8; // edi
  int v9; // ebx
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
    v7 = (int *)*((_QWORD *)v1 + 5);
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
    v9 = *(_DWORD *)Global_WindowsStorage_iLastSysIcon();
    while ( ++v9 < v8 )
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
