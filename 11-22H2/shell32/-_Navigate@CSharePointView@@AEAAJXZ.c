/*
 * XREFs of ?_Navigate@CSharePointView@@AEAAJXZ @ 0x18056D9BC
 * Callers:
 *     ?Refresh@CSharePointView@@UEAAJXZ @ 0x18056C360 (-Refresh@CSharePointView@@UEAAJXZ.c)
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x18056CD70 (-_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 *     ?_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x18056D66C (-_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _alloca_probe @ 0x180168B50 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_BuildNavigateUrl@CSharePointView@@AEAAJPEBGPEAGK@Z @ 0x18056CA90 (-_BuildNavigateUrl@CSharePointView@@AEAAJPEBGPEAGK@Z.c)
 *     ?_Navigate@CSharePointView@@AEAAJPEBG@Z @ 0x18056D788 (-_Navigate@CSharePointView@@AEAAJPEBG@Z.c)
 *     ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x1806BC87C (-BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z.c)
 */

__int64 __fastcall CSharePointView::_Navigate(CSharePointView *this)
{
  struct _DPA *v2; // rcx
  const unsigned __int16 *v3; // r14
  int v4; // esi
  const unsigned __int16 *v5; // rdi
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
  v3 = L"FileOpen";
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
      v3 = L"FileSave";
      if ( (v9 & 2) == 0 )
        v3 = L"FileOpen";
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v5 = L"*.*";
  if ( v4 )
  {
    v5 = L"*.ms-folderpicker";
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
        v6 = L"*.*";
      v5 = v6;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  memset_0(v12, 0, 0x1048uLL);
  v7 = BuildSharepointPathAndQuery(
         (const unsigned __int16 *)this + 388,
         v3,
         (const unsigned __int16 *)this + 648,
         v5,
         *((const unsigned __int16 **)this + 236),
         v12,
         0x824uLL);
  if ( v7 >= 0 )
  {
    v7 = CSharePointView::_BuildNavigateUrl(this, v12, v11);
    if ( v7 >= 0 )
      CSharePointView::_Navigate(this, v11);
  }
  return (unsigned int)v7;
}
