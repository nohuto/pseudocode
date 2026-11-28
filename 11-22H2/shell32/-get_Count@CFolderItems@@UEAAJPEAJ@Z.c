/*
 * XREFs of ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x180663A80
 * Callers:
 *     ?InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z @ 0x180663300 (-InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1806636A8 (-_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801DE430 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetHDPACount@CFolderItems@@IEAAIXZ @ 0x180663684 (-_GetHDPACount@CFolderItems@@IEAAIXZ.c)
 *     ?_SecurityCheck@CFolderItems@@IEAAJXZ @ 0x180663A28 (-_SecurityCheck@CFolderItems@@IEAAJXZ.c)
 */

__int64 __fastcall CFolderItems::get_Count(CFolderItems *this, int *a2)
{
  __int64 v4; // rcx
  HRESULT v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rax
  HRESULT v8; // eax
  void *v9; // rcx
  int HDPACount; // eax
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h] BYREF

  v5 = CFolderItems::_SecurityCheck(this);
  if ( v5 >= 0 )
  {
    ppvOut = 0LL;
    v5 = -2147467259;
    if ( !*(_QWORD *)(v4 + 120) )
    {
      v6 = *(_QWORD *)(v4 + 80);
      if ( v6 )
      {
        v5 = IUnknown_QueryService(
               *(IUnknown **)(v6 + 152),
               &IID_IFolderView,
               &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
               &ppvOut);
        if ( v5 >= 0 )
        {
          v7 = *(_QWORD *)ppvOut;
          if ( *((_DWORD *)this + 24) )
            v8 = (*(__int64 (__fastcall **)(void *, int *))(v7 + 128))(ppvOut, &v13);
          else
            v8 = (*(__int64 (__fastcall **)(void *, int *))(v7 + 88))(ppvOut, &v13);
          v9 = ppvOut;
          v5 = v8;
          *a2 = v13;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
    }
    if ( *((_QWORD *)this + 15) || v5 < 0 )
    {
      if ( (int)CFolderItems::_EnsureItem((HDPA *)this, 0xFFFFFFFF, 0LL) < 0 )
        HDPACount = 0;
      else
        HDPACount = CFolderItems::_GetHDPACount(this);
      *a2 = HDPACount;
      return 0;
    }
  }
  return (unsigned int)v5;
}
