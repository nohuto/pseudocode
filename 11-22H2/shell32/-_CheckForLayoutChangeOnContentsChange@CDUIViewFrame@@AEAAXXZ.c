/*
 * XREFs of ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x1800332A4
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800330B0 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 * Callees:
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180033384 (-GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@A.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18003B6D0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_CheckForLayoutChangeOnContentsChange(CDUIViewFrame *this)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int *v3; // rbx
  unsigned int v4; // esi
  __int64 v5; // rcx
  struct IFrameLayoutDefinition *v6; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  int v10; // [rsp+50h] [rbp-10h] BYREF

  v2 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 17);
  if ( v2 && (**v2)(v2, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v8) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v8 + 56LL))(v8, 2LL, &v10);
    v3 = (unsigned int *)((char *)this + 200);
    if ( v10 )
    {
      v4 = 0;
      if ( !*v3 )
      {
LABEL_5:
        v5 = v8;
        *v3 = v4;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        return;
      }
    }
    else
    {
      v4 = 1;
    }
    if ( IUnknown_GetWindow(*((IUnknown **)this + 13), &phwnd) >= 0
      && SHGetIDListFromObject(*((IUnknown **)this + 17), &ppidl) >= 0 )
    {
      if ( (int)GetLayoutDefinitionAllowRedirect(v4, ppidl, phwnd, (char *)this + 184, &v6) >= 0 )
      {
        CDUIViewFrame::SetLayoutDefinition((CDUIViewFrame *)((char *)this + 16), v6);
        (*(void (__fastcall **)(struct IFrameLayoutDefinition *))(*(_QWORD *)v6 + 16LL))(v6);
      }
      CoTaskMemFree(ppidl);
    }
    goto LABEL_5;
  }
}
