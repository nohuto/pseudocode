/*
 * XREFs of CRawInputProvider::_ForEachListener_4__lambda_fbd178617b55e88129b2a3f57d06e6a5___ @ 0x1803531AC
 * Callers:
 *     ?ObservedTouchInput@CRawInputProvider@@UEAAJUtagPOINT@@H@Z @ 0x1803537B0 (-ObservedTouchInput@CRawInputProvider@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_b909dc06e83e380acd6d53b3cf5abc0e___ @ 0x1803534D8 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_1803534D8.c)
 */

__int64 __fastcall CRawInputProvider::_ForEachListener_4__lambda_fbd178617b55e88129b2a3f57d06e6a5___(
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
        v5 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_b909dc06e83e380acd6d53b3cf5abc0e___(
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
