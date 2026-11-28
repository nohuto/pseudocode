/*
 * XREFs of ?_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z @ 0x1804E4924
 * Callers:
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x1804E2AD0 (-InternalResumeRT@CEnumThread@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18024662C (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?AddItem@CEnumLock@@QEAAJPEAU_ITEMID_CHILD@@@Z @ 0x1804E0B78 (-AddItem@CEnumLock@@QEAAJPEAU_ITEMID_CHILD@@@Z.c)
 *     ?IsCanceled@CEnumLock@@QEAAHXZ @ 0x1804E2F78 (-IsCanceled@CEnumLock@@QEAAHXZ.c)
 */

__int64 __fastcall CEnumThread::_EnumFolder(CEnumLock **this, IUnknown *a2, unsigned int *a3)
{
  int v3; // ebp
  unsigned int v7; // ebx
  int v8; // eax
  void *v9; // rcx
  __int64 v10; // rcx
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-50h] BYREF
  int v14[4]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v3 = 0;
  if ( a3 )
    *a3 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_DefView_Enumeration_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  IUnknown_SetSite(
    a2,
    (IUnknown *)((unsigned __int64)(this + 1) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v7 = 0;
  while ( !CEnumLock::IsCanceled(this[16]) && v7 < *((_DWORD *)this + 37) )
  {
    v8 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPVOID *, _BYTE *))a2->lpVtbl[1].QueryInterface)(
           a2,
           1LL,
           &pv,
           v13);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x68C,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
        (const char *)(unsigned int)v8);
      break;
    }
    if ( !v8 )
    {
      v3 = CEnumLock::AddItem(this[16], (struct _ITEMID_CHILD *)pv);
      if ( v3 < 0 )
      {
        v9 = pv;
      }
      else
      {
        ++v7;
        v9 = 0LL;
        pv = 0LL;
      }
      CoTaskMemFree(v9);
      if ( v3 >= 0 )
        continue;
    }
    break;
  }
  IUnknown_SetSite(a2, 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(v10, &Shell32_DefView_Enumeration_Stop, v7);
  if ( a3 )
    *a3 = v7;
  return (unsigned int)v3;
}
