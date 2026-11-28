/*
 * XREFs of ?_WantInputType@CRawInputProvider@@AEAA_NW4RAW_INPUT_TYPE@@@Z @ 0x18035A80C
 * Callers:
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x180359F50 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_de3698910c8268e376424daf0389d237___ @ 0x180359BBC (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_180359BBC.c)
 */

char __fastcall CRawInputProvider::_WantInputType(__int64 a1, int a2)
{
  char v2; // bl
  BOOL v4; // eax
  unsigned int v5; // edi
  _DWORD *v6; // rdx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v2 = 0;
  v8[0] = &v10;
  v9 = 0;
  v8[1] = &v9;
  v4 = 1;
  if ( *(_QWORD *)(a1 + 160) )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *(_DWORD *)(a1 + 148) )
        break;
      v6 = (_DWORD *)(*(_QWORD *)(a1 + 160) + 32LL * v5);
      if ( *v6 == 1 )
        v4 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_de3698910c8268e376424daf0389d237___(
               (__int64)v8,
               (__int64)(v6 + 1),
               (__int64)(v6 + 2));
      ++v5;
    }
    while ( v4 );
    return v9;
  }
  return v2;
}
