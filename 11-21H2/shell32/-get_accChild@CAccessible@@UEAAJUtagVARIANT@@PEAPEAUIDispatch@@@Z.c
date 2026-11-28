/*
 * XREFs of ?get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z @ 0x1805CB890
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z @ 0x1805CA6E4 (-_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x1805CA7AC (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x1805CA894 (-_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CAccessible::get_accChild(CAccessible *this, struct tagVARIANT *a2, struct IDispatch **a3)
{
  __int128 v5; // xmm0
  __int64 result; // rax
  IRecordInfo *pRecInfo; // xmm1_8
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 *v11; // rcx
  __int64 v12; // rax
  int v13[4]; // [rsp+30h] [rbp-40h] BYREF
  struct tagVARIANT v14; // [rsp+40h] [rbp-30h] BYREF

  *a3 = 0LL;
  v5 = *(_OWORD *)&a2->vt;
  result = 2147614723LL;
  pRecInfo = a2->pRecInfo;
  v8 = (*((_DWORD *)this + 32) >> 1) & 7;
  v14.pRecInfo = pRecInfo;
  *(_OWORD *)&v14.vt = v5;
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 == 2 )
      {
        if ( ((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 120LL))(
                *((_QWORD *)this + 13),
                *((unsigned int *)this + 31)) & 8) != 0 )
        {
          result = CAccessible::_GetVariantFromChildIndex(
                     this,
                     *(HWND *)(*((_QWORD *)this + 13) + 16LL),
                     *((_DWORD *)this + 29),
                     &v14);
          if ( (int)result >= 0 )
          {
            result = (*(__int64 (__fastcall **)(_QWORD, struct tagVARIANT *, GUID *, struct IDispatch **))(**((_QWORD **)this + 11) + 72LL))(
                       *((_QWORD *)this + 11),
                       &v14,
                       &GUID_00020400_0000_0000_c000_000000000046,
                       a3);
            if ( (int)result < 0 )
              return 1LL;
          }
        }
        else
        {
          return 2147500034LL;
        }
      }
    }
    else if ( v14.vt != 3 || v14.lVal )
    {
      CAccessible::_GetChildFromVariant(this, &v14, 0LL, v13);
      return CAccessible::_GetAccessibleItem((struct IMenuBand **)this, v13[0], a3);
    }
    else
    {
      return 2147942487LL;
    }
  }
  else
  {
    v11 = (__int64 *)*((_QWORD *)this + 5);
    if ( v11 )
    {
      v12 = *v11;
      *(_OWORD *)&v14.vt = v5;
      v14.pRecInfo = pRecInfo;
      return (*(__int64 (__fastcall **)(__int64 *, struct tagVARIANT *))(v12 + 72))(v11, &v14);
    }
  }
  return result;
}
