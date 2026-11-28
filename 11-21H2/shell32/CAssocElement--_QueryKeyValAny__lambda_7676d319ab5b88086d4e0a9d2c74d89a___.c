/*
 * XREFs of CAssocElement::_QueryKeyValAny__lambda_7676d319ab5b88086d4e0a9d2c74d89a___ @ 0x18026BB04
 * Callers:
 *     ?QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1800189F0 (-QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z @ 0x180270350 (-_FindKeyVal@@YAPEBUQUERYKEYVAL@@W4ASSOCQUERY@@PEBU1@I@Z.c)
 */

__int64 __fastcall CAssocElement::_QueryKeyValAny__lambda_7676d319ab5b88086d4e0a9d2c74d89a___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 KeyVal; // rax
  int v8; // r10d
  int v9; // r11d
  unsigned __int16 *v10; // rdx
  __int64 v11; // rbx
  unsigned __int16 v13[128]; // [rsp+30h] [rbp-118h] BYREF

  KeyVal = _FindKeyVal(a5, &unk_180654B60, 2LL);
  if ( KeyVal )
  {
    v10 = *(unsigned __int16 **)(KeyVal + 8);
    v11 = *(_QWORD *)(KeyVal + 16);
    if ( (v9 & 0x1000000) == 0 )
    {
      if ( (v9 & 0x800000) != 0 )
        v11 = a6;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, _QWORD))(**(_QWORD **)(*a7 + 208LL)
                                                                                                  + 48LL))(
                             *(_QWORD *)(*a7 + 208LL),
                             v10,
                             v11,
                             a7[1]);
    }
    if ( !v10 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, _QWORD))(**(_QWORD **)(*a7 + 208LL)
                                                                                                  + 48LL))(
                             *(_QWORD *)(*a7 + 208LL),
                             v10,
                             v11,
                             a7[1]);
    v8 = StringCchPrintfW(v13, 128LL, *(const unsigned __int16 **)(KeyVal + 8), a6);
    if ( v8 >= 0 )
    {
      v10 = v13;
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, _QWORD))(**(_QWORD **)(*a7 + 208LL)
                                                                                                  + 48LL))(
                             *(_QWORD *)(*a7 + 208LL),
                             v10,
                             v11,
                             a7[1]);
    }
  }
  return (unsigned int)v8;
}
