/*
 * XREFs of ?_LoadElementFromStream@CLayoutFolder@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMElement@@@Z @ 0x1803699D8
 * Callers:
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x180368A88 (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutFolder::_LoadElementFromStream(
        CLayoutFolder *this,
        struct IStream *a2,
        struct IXMLDOMElement **a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rax
  int v7; // eax
  __int128 v9; // [rsp+30h] [rbp-19h]
  __int64 v10; // [rsp+40h] [rbp-9h]
  __int128 v11; // [rsp+50h] [rbp+7h] BYREF
  __int64 v12; // [rsp+60h] [rbp+17h]
  LPVOID ppv; // [rsp+70h] [rbp+27h] BYREF
  __int16 v14; // [rsp+78h] [rbp+2Fh] BYREF

  v5 = CoCreateInstance(&CLSID_DOMDocument, 0LL, 1u, &GUID_2933bf81_7b36_11d2_b20e_00c04f983e60, &ppv);
  if ( v5 >= 0 )
  {
    LOWORD(v9) = 13;
    *((_QWORD *)&v9 + 1) = a2;
    v6 = *(_QWORD *)ppv;
    v12 = v10;
    v11 = v9;
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int128 *, __int16 *))(v6 + 464))(ppv, &v11, &v14);
    v5 = v7;
    if ( v7 <= 0 && v14 )
    {
      if ( v7 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(LPVOID, struct IXMLDOMElement **))(*(_QWORD *)ppv + 360LL))(ppv, a3);
        if ( v5 >= 1 )
          v5 = -2147467259;
      }
    }
    else
    {
      v5 = -2147467259;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
