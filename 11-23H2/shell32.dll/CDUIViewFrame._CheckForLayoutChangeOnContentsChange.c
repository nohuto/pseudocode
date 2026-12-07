/*
 * XREFs of ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callees:
 *     ?GetLayoutDefinitionAllowRedirect@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAUIFrameLayoutDefinition@@@Z
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetIDListFromObject
 */

void __fastcall CDUIViewFrame::_CheckForLayoutChangeOnContentsChange(CDUIViewFrame *this)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int *v3; // rbx
  unsigned int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // r8
  struct IFrameLayoutDefinition *v7; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  int v11; // [rsp+50h] [rbp-10h] BYREF

  v2 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 17);
  if ( v2 && (**v2)(v2, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v9) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v9 + 56LL))(v9, 2LL, &v11);
    v3 = (unsigned int *)((char *)this + 200);
    if ( v11 )
    {
      v4 = 0;
      if ( !*v3 )
      {
LABEL_5:
        v5 = v9;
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
      if ( (int)GetLayoutDefinitionAllowRedirect(v4, ppidl, (__int64)phwnd, (__int64)this + 184, &v7) >= 0 )
      {
        CDUIViewFrame::SetLayoutDefinition((CDUIViewFrame *)((char *)this + 16), v7, v6);
        (*(void (__fastcall **)(struct IFrameLayoutDefinition *))(*(_QWORD *)v7 + 16LL))(v7);
      }
      CoTaskMemFree(ppidl);
    }
    goto LABEL_5;
  }
}
