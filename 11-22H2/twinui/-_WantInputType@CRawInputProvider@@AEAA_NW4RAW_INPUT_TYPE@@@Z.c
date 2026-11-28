/*
 * XREFs of ?_WantInputType@CRawInputProvider@@AEAA_NW4RAW_INPUT_TYPE@@@Z @ 0x180353C20
 * Callers:
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x1803537F0 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_de3698910c8268e376424daf0389d237___ @ 0x1803535EC (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_1803535EC.c)
 */

char __fastcall CRawInputProvider::_WantInputType(__int64 a1, int a2)
{
  char v2; // bl
  BOOL v4; // ecx
  __int64 v5; // rax
  unsigned int v6; // edi
  _DWORD *v7; // rdx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  char v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  v2 = 0;
  v9[0] = &v11;
  v10 = 0;
  v9[1] = &v10;
  v4 = 1;
  v5 = *(_QWORD *)(a1 + 160);
  if ( v5 )
  {
    v6 = 0;
    do
    {
      if ( v6 >= *(_DWORD *)(a1 + 148) )
        break;
      v7 = (_DWORD *)(v5 + 32LL * v6);
      if ( *v7 == 1 )
      {
        v4 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_de3698910c8268e376424daf0389d237___(
               (__int64)v9,
               (__int64)(v7 + 1),
               (__int64)(v7 + 2));
        v5 = *(_QWORD *)(a1 + 160);
      }
      ++v6;
    }
    while ( v4 );
    return v10;
  }
  return v2;
}
