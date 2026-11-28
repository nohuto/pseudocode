/*
 * XREFs of ?GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z @ 0x180556750
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@Z @ 0x1805556E8 (--$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ?_CopyOut@@YAJHPEBGPEAGPEAK@Z @ 0x180556DFC (-_CopyOut@@YAJHPEBGPEAGPEAK@Z.c)
 */

__int64 __fastcall CAssocArray::GetString(
        CAssocArray *this,
        char a2,
        enum ASSOCSTR a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int *a6)
{
  unsigned int v6; // r8d
  const unsigned __int16 *v7; // r10
  int v9; // ebx
  __int64 v10; // rax
  unsigned int v11; // edx
  LPVOID *p_pv; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF

  v6 = a3 - 1;
  v7 = a4;
  v9 = -2147024809;
  if ( v6 <= 0x16 && a6 )
  {
    if ( a5 && *a6 )
      *a5 = 0;
    v10 = 16LL * (int)v6;
    if ( !a4 )
      v7 = *(const unsigned __int16 **)((char *)&unk_18070EE60 + v10 + 8);
    v11 = *(_DWORD *)((char *)&unk_18070EE60 + v10);
    if ( v11 )
    {
      pv = 0LL;
      p_pv = &pv;
      v9 = CAssocArray::_QueryAllElements<_lambda_0ad978ee0b657b29c9332a702085a2f5_>(
             (CAssocArray *)((char *)this - 8),
             v11,
             v7,
             &p_pv);
      if ( v9 >= 0 )
      {
        v9 = _CopyOut(a2 & 0x20, (const unsigned __int16 *)pv, a5, a6);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v9;
}
