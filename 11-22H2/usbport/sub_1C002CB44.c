/*
 * XREFs of sub_1C002CB44 @ 0x1C002CB44
 * Callers:
 *     sub_1C002CD50 @ 0x1C002CD50 (sub_1C002CD50.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 *     sub_1C003E228 @ 0x1C003E228 (sub_1C003E228.c)
 */

__int64 __fastcall sub_1C002CB44(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // rsi
  unsigned int v5; // edi
  ULONG v9; // ecx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v12; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v13; // [rsp+48h] [rbp-B8h]
  __int64 v14; // [rsp+58h] [rbp-A8h]
  int v15; // [rsp+60h] [rbp-A0h]
  __int128 v16; // [rsp+68h] [rbp-98h] BYREF
  char PropertyBuffer[512]; // [rsp+80h] [rbp-80h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v14 = 0LL;
  v5 = 0;
  v15 = 0;
  ResultLength = 0;
  v12 = 0LL;
  v13 = 0LL;
  v16 = 0LL;
  if ( a3 >= 0xE4 )
  {
    sub_1C001FA40((char *)a2, 0, a3);
    *(_DWORD *)a2 = *(_DWORD *)(v4 + 5312);
    *(_DWORD *)(a2 + 8) = *(_DWORD *)(v4 + 5320);
    *(_DWORD *)(a2 + 12) = *(_DWORD *)(v4 + 5328);
    *(_DWORD *)(a2 + 4) = *(_DWORD *)(v4 + 5336);
    *(_DWORD *)(a2 + 204) = *(_DWORD *)(v4 + 5356);
    DWORD2(v16) = 60;
    LODWORD(v16) = 5;
    sub_1C003E228(a1, &v16, &v12);
    *(_DWORD *)(a2 + 32) = DWORD1(v13);
    *(_QWORD *)(a2 + 36) = *((_QWORD *)&v13 + 1);
    *(_QWORD *)(a2 + 44) = v14;
    *(_DWORD *)(a2 + 52) = v15;
    *(_DWORD *)(a2 + 56) = v13;
    *(_DWORD *)(a2 + 60) = 32 * *(_DWORD *)(v4 + 1160);
    *(_DWORD *)(a2 + 200) = *(_DWORD *)(v4 + 5344);
    *(_DWORD *)(a2 + 196) = *(_DWORD *)(v4 + 5348);
    *(_DWORD *)(a2 + 192) = *(_DWORD *)(v4 + 5352);
    *(_DWORD *)(a2 + 16) = *(_DWORD *)(v4 + 5316);
    *(_DWORD *)(a2 + 24) = *(_DWORD *)(v4 + 5324);
    *(_DWORD *)(a2 + 28) = *(_DWORD *)(v4 + 5332);
    *(_DWORD *)(a2 + 20) = *(_DWORD *)(v4 + 5340);
    *(_DWORD *)(a2 + 208) = 1;
    *(_DWORD *)(a2 + 212) = 2;
    *(_DWORD *)(a2 + 216) = 3;
    *(_DWORD *)(a2 + 220) = 4;
    *(_DWORD *)(a2 + 224) = 5;
    if ( IoGetDeviceProperty(
           *(PDEVICE_OBJECT *)(v4 + 1024),
           DevicePropertyDeviceDescription,
           0x200u,
           PropertyBuffer,
           &ResultLength) >= 0 )
    {
      v9 = ResultLength;
      if ( ResultLength > 0x78 )
        v9 = 120;
      sub_1C001F740((char *)(a2 + 68), PropertyBuffer, v9);
      *(_WORD *)(a2 + 186) = 0;
    }
  }
  else
  {
    v5 = -1073741789;
  }
  *a4 = 228;
  return v5;
}
