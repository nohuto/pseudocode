/*
 * XREFs of CRawInputProvider::_ForEachListener_1__lambda_4f8db85411720b8c6aa917f0fe22eab8___ @ 0x180353094
 * Callers:
 *     ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x180114D6E (-_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_247d01671615fd74561d4311e36e7801___ @ 0x180353350 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_180353350.c)
 */

__int64 __fastcall CRawInputProvider::_ForEachListener_1__lambda_4f8db85411720b8c6aa917f0fe22eab8___(
        __int64 a1,
        __int64 a2)
{
  LONG MessageTime; // eax
  int v5; // ecx
  __int64 result; // rax
  unsigned int v7; // ebx
  _DWORD *v8; // rdx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  LONG v10; // [rsp+40h] [rbp+8h] BYREF

  MessageTime = GetMessageTime();
  v9[1] = a2;
  v5 = 1;
  v10 = MessageTime;
  v9[0] = &v10;
  result = *(_QWORD *)(a1 + 160);
  if ( result )
  {
    v7 = 0;
    do
    {
      if ( v7 >= *(_DWORD *)(a1 + 148) )
        break;
      v8 = (_DWORD *)(result + 32LL * v7);
      if ( *v8 == 1 )
      {
        v5 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_247d01671615fd74561d4311e36e7801___(
               v9,
               v8 + 1,
               v8 + 2);
        result = *(_QWORD *)(a1 + 160);
      }
      ++v7;
    }
    while ( v5 );
  }
  return result;
}
