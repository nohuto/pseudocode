/*
 * XREFs of GetPublisherCacheFolder @ 0x180151C70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180151880 @ 0x180151880 (sub_180151880.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall GetPublisherCacheFolder(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  ULONG v6; // ecx
  _QWORD *v8[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 retaddr; // [rsp+58h] [rbp+10h]
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF
  __int64 v12; // [rsp+70h] [rbp+28h] BYREF
  __int64 v13; // [rsp+78h] [rbp+30h] BYREF

  v13 = a4;
  v12 = a3;
  v11 = a2;
  v10 = a1;
  v8[0] = &v10;
  v8[1] = &v11;
  v8[2] = &v13;
  v8[3] = &v12;
  v4 = sub_180151880(v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    RtlSetLastWin32Error(0);
    return 1LL;
  }
  else
  {
    if ( v4 != -2147024774 || v12 )
    {
      sub_1800183EC((__int64)L"GetPublisherCacheFolder", v4);
      sub_180015C60(retaddr, 363, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v5);
      if ( (v5 & 0x1FFF0000) != 0x70000 )
        sub_180151A94(
          retaddr,
          363LL,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          v5);
      v6 = (unsigned __int16)v5;
    }
    else
    {
      v6 = 122;
    }
    RtlSetLastWin32Error(v6);
    return 0LL;
  }
}
