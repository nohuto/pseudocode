/*
 * XREFs of ?xxxUpdateSystemCursorFromRegistry@@YAXPEAU_UNICODE_STRING@@HW4InputTracing_SetSystemCursorReason@@@Z
 * Callers:
 *     ?xxxRestoreMouseCursors@Feedback@@YAXXZ
 *     ?xxxUpdateSystemCursorsFromRegistry@@YAXPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 * Callees:
 *     ?DestroyCursorIfNotRoot@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?zzzInternalSetSystemCursor@@YAXPEAUtagCURSOR@@IPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     __security_check_cookie
 *     Feature_2483529018__private_IsEnabledDeviceUsage
 *     RtlInitUnicodeStringOrId
 *     xxxClientExpandStringW
 *     xxxClientLoadImage
 */

__int64 __fastcall xxxUpdateSystemCursorFromRegistry(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // rdx
  _OWORD *v8; // rcx
  WCHAR *v9; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int64 v17; // rax
  unsigned int v18; // eax
  __int64 v19; // rdx
  PWCH Buffer; // rcx
  _OWORD *v21; // rax
  __int128 v22; // xmm1
  unsigned __int8 *Image; // rbx
  __int64 result; // rax
  __int64 v25; // [rsp+28h] [rbp-D8h]
  __int64 v26; // [rsp+30h] [rbp-D0h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v28[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE *v29; // [rsp+58h] [rbp-A8h]
  WCHAR SourceString[264]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v31[528]; // [rsp+270h] [rbp+170h] BYREF

  DestinationString = 0LL;
  LODWORD(v26) = 0;
  v5 = 576;
  LODWORD(v25) = 260;
  FastGetProfileStringFromIDW(
    a1,
    1LL,
    WORD1(gasyscur[69 * (int)a2]),
    (__int64)word_1C031336C,
    (__int64)SourceString,
    v25,
    v26);
  if ( SourceString[0] )
  {
    v6 = 4LL;
    v5 = 592;
    v7 = 4LL;
    v8 = v31;
    v9 = SourceString;
    do
    {
      v10 = *((_OWORD *)v9 + 1);
      *v8 = *(_OWORD *)v9;
      v11 = *((_OWORD *)v9 + 2);
      v8[1] = v10;
      v12 = *((_OWORD *)v9 + 3);
      v8[2] = v11;
      v13 = *((_OWORD *)v9 + 4);
      v8[3] = v12;
      v14 = *((_OWORD *)v9 + 5);
      v8[4] = v13;
      v15 = *((_OWORD *)v9 + 6);
      v8[5] = v14;
      v16 = *((_OWORD *)v9 + 7);
      v9 += 64;
      v8[6] = v15;
      v8 += 8;
      *(v8 - 1) = v16;
      --v7;
    }
    while ( v7 );
    *(_QWORD *)v8 = *(_QWORD *)v9;
    v29 = v31;
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( SourceString[v17] );
    v18 = 2 * v17;
    if ( v18 >= 0x206 )
    {
      v18 = 518;
    }
    v28[0] = v18;
    v28[1] = 520;
    RtlInitUnicodeString(&DestinationString, SourceString);
    if ( (unsigned int)xxxClientExpandStringW((struct _LARGE_STRING *)v28) )
    {
      Buffer = DestinationString.Buffer;
      v5 = 80;
      v21 = v29;
      do
      {
        *(_OWORD *)Buffer = *v21;
        *((_OWORD *)Buffer + 1) = v21[1];
        *((_OWORD *)Buffer + 2) = v21[2];
        *((_OWORD *)Buffer + 3) = v21[3];
        *((_OWORD *)Buffer + 4) = v21[4];
        *((_OWORD *)Buffer + 5) = v21[5];
        *((_OWORD *)Buffer + 6) = v21[6];
        Buffer += 64;
        v22 = v21[7];
        v21 += 8;
        *((_OWORD *)Buffer - 1) = v22;
        --v6;
      }
      while ( v6 );
      *(_QWORD *)Buffer = *(_QWORD *)v21;
      DestinationString.Length = v28[0];
      if ( LOWORD(v28[0]) >= 0x206u )
      {
        DestinationString.Length = 518;
      }
      DestinationString.MaximumLength = 520;
    }
  }
  else
  {
    RtlInitUnicodeStringOrId(&DestinationString, (WCHAR *)(unsigned __int16)(a2 + 100));
  }
  Image = xxxClientLoadImage((char **)&DestinationString, v19, 2u, 0, 0, v5);
  result = Feature_2483529018__private_IsEnabledDeviceUsage();
  if ( (_DWORD)result )
  {
    result = (__int64)DestroyCursorIfNotRoot((struct tagCURSOR **)Image);
    Image = (unsigned __int8 *)result;
  }
  if ( Image )
  {
    return zzzInternalSetSystemCursor((__int64)Image, a2, &DestinationString, a3);
  }
  return result;
}
