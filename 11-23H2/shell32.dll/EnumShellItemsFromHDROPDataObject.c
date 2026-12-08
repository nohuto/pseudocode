/*
 * XREFs of EnumShellItemsFromHDROPDataObject
 * Callers:
 *     EnumShellItemsFromUnknown
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CEnumShellItemsFromHDROP@@QEAAJPEAUHDROP__@@@Z
 *     ?Release@CEnumShellItemsFromHDROP@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall EnumShellItemsFromHDROPDataObject(struct IDataObject *a1, void **a2)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  int v4; // edi
  _QWORD *v5; // rax
  void *v6; // rbx
  STGMEDIUM v8; // [rsp+20h] [rbp-48h] BYREF
  __int16 v9; // [rsp+38h] [rbp-30h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  int v11; // [rsp+48h] [rbp-20h]
  int v12; // [rsp+4Ch] [rbp-1Ch]
  int v13; // [rsp+50h] [rbp-18h]

  *a2 = 0LL;
  memset(&v8, 0, sizeof(v8));
  v9 = 15;
  v10 = 0LL;
  v12 = -1;
  lpVtbl = a1->lpVtbl;
  v11 = 1;
  v13 = 1;
  v4 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a1, &v9, &v8);
  if ( v4 >= 0 )
  {
    v4 = -2147024882;
    v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      v5[2] = 0LL;
      v5[3] = 0LL;
      *v5 = &CEnumShellItemsFromHDROP::`vftable';
      *((_DWORD *)v5 + 2) = 1;
      v4 = CEnumShellItemsFromHDROP::Initialize((LPVOID *)v5, (HDROP)v8.hBitmap);
      if ( v4 >= 0 )
      {
        v4 = QISearch(v6, &stru_1806DF3A0, &GUID_70629033_e363_4a28_a567_0db78006e6d7, a2);
      }
      CEnumShellItemsFromHDROP::Release((CEnumShellItemsFromHDROP *)v6);
    }
    ReleaseStgMedium(&v8);
  }
  return (unsigned int)v4;
}
