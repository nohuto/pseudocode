/*
 * XREFs of ?SHGetItemArrayOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAU2@@Z @ 0x18030F7E4
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x18030AAF8 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?_CheckAttribs@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPEAH@Z @ 0x180310CFC (-_CheckAttribs@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPEAH@Z.c)
 *     ?_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x1803110DC (-_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003E664 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801A1DC0 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHGetItemArrayOfSelection(struct IUnknown *a1, struct IShellItemArray *a2, char a3, _QWORD *a4)
{
  int v8; // edi
  void *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  int v12; // ebx
  int v13; // ebx
  int v14; // eax
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-18h] BYREF
  int v18; // [rsp+3Ch] [rbp-14h] BYREF

  *a4 = 0LL;
  v17 = 0;
  if ( !a2 || (int)IShellItemArray_GetEstimatedCount(a2, &v17) < 0 || !v17 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
    v8 = IUnknown_QueryCurrentView(a1, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
    if ( v8 >= 0 )
    {
      if ( (a3 & 0x10) != 0
        && (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 1LL, &v18) >= 0
        && v18 )
      {
        v9 = ppvOut;
        v10 = *(_QWORD *)ppvOut;
        v11 = 2147483649LL;
LABEL_21:
        v14 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, _QWORD *))(v10 + 64))(
                v9,
                v11,
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                a4);
LABEL_23:
        v8 = v14;
        goto LABEL_25;
      }
      v12 = a3 & 0xF;
      if ( !v12 )
      {
        v8 = -2147467259;
        goto LABEL_25;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        v14 = (*(__int64 (__fastcall **)(void *, GUID *, _QWORD *))(*(_QWORD *)ppvOut + 40LL))(
                ppvOut,
                &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                a4);
        goto LABEL_23;
      }
      if ( v13 == 1 )
      {
        v9 = ppvOut;
        v10 = *(_QWORD *)ppvOut;
        v11 = 2147483650LL;
        goto LABEL_21;
      }
      v8 = -2147024809;
    }
LABEL_25:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
    return (unsigned int)v8;
  }
  if ( (a3 & 0x20) != 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
    v8 = IUnknown_QueryCurrentView(a1, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(void *, GUID *, _QWORD *))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a4);
    goto LABEL_25;
  }
  if ( (a3 & 0x40) != 0 )
    return (unsigned int)-2147024809;
  else
    return ((unsigned int (__fastcall *)(struct IShellItemArray *, GUID *, _QWORD *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a4);
}
