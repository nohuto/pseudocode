/*
 * XREFs of ?_Navigate@CSharePointView@@AEAAJXZ
 * Callers:
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z
 *     ?_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z
 *     ?Refresh@CSharePointView@@UEAAJXZ
 * Callees:
 *     ?_BuildNavigateUrl@CSharePointView@@AEAAJPEBGPEAGK@Z
 *     ?_Navigate@CSharePointView@@AEAAJPEBG@Z
 *     ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_DestroyCallback
 *     memset_0
 */

__int64 __fastcall CSharePointView::_Navigate(CSharePointView *this)
{
  struct _DPA *v2; // rcx
  WCHAR *v3; // r14
  int v4; // esi
  WCHAR *v5; // rdi
  unsigned __int16 *v6; // rax
  int v7; // edi
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v11[2088]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v12[2088]; // [rsp+10A0h] [rbp+FA0h] BYREF

  v2 = (struct _DPA *)*((_QWORD *)this + 238);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 238) = 0LL;
  }
  v3 = (WCHAR *)L"FileOpen";
  v4 = 0;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 237))(
         *((_QWORD *)this + 237),
         &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
         &v10) >= 0 )
  {
    LODWORD(v9) = 0;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, &v9) >= 0 )
    {
      v4 = v9 & 0x20;
      v3 = (WCHAR *)L"FileSave";
      if ( (v9 & 2) == 0 )
      {
        v3 = (WCHAR *)L"FileOpen";
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v5 = (WCHAR *)L"*.*";
  if ( v4 )
  {
    v5 = (WCHAR *)L"*.ms-folderpicker";
  }
  else if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 237))(
              *((_QWORD *)this + 237),
              &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57,
              &v9) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned __int16 *, __int64))(*(_QWORD *)v9 + 80LL))(v9, v11, 256LL) >= 0 )
    {
      v6 = v11;
      if ( !v11[0] )
      {
        v6 = L"*.*";
      }
      v5 = v6;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  memset_0(v12, 0, 0x1048uLL);
  v7 = BuildSharepointPathAndQuery(
         (WCHAR *)this + 388,
         v3,
         (const unsigned __int16 *)this + 648,
         v5,
         *((unsigned __int16 **)this + 236),
         v12,
         0x824uLL);
  if ( v7 >= 0 )
  {
    v7 = CSharePointView::_BuildNavigateUrl(this, v12, v11);
    if ( v7 >= 0 )
    {
      CSharePointView::_Navigate(this, v11);
    }
  }
  return (unsigned int)v7;
}
