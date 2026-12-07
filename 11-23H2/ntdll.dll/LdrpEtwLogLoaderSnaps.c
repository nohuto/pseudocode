/*
 * XREFs of LdrpEtwLogLoaderSnaps
 * Callers:
 *     LdrpLogInternal
 * Callees:
 *     __security_check_cookie
 *     LdrpLogEtwEvent
 *     memset$thunk$772440563353939046
 *     RtlGetCurrentServiceSessionId
 *     RtlMultiByteToUnicodeN
 *     RtlStringCchPrintfExW
 *     RtlStringVPrintfWorkerA
 */

int __fastcall LdrpEtwLogLoaderSnaps(__int64 a1, int a2, const char *a3, va_list a4)
{
  __int64 v5; // r12
  struct _PEB *v8; // rax
  _BYTE *v9; // rcx
  char *v10; // rcx
  __int64 v11; // rdx
  __int16 v12; // bx
  ULONG v13; // edx
  ULONG BytesInUnicodeString[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v16[2]; // [rsp+68h] [rbp-98h] BYREF
  int v17; // [rsp+6Ch] [rbp-94h]
  WCHAR *v18; // [rsp+70h] [rbp-90h]
  unsigned __int16 v19[2]; // [rsp+78h] [rbp-88h] BYREF
  int v20; // [rsp+7Ch] [rbp-84h]
  wchar_t *v21; // [rsp+80h] [rbp-80h]
  __int64 v22; // [rsp+88h] [rbp-78h]
  wchar_t v23[128]; // [rsp+90h] [rbp-70h] BYREF
  CHAR MultiByteString[256]; // [rsp+190h] [rbp+90h] BYREF
  WCHAR UnicodeString[256]; // [rsp+290h] [rbp+190h] BYREF

  v5 = a2;
  LODWORD(v8) = RtlGetCurrentServiceSessionId();
  if ( (_DWORD)v8 )
  {
    v8 = NtCurrentPeb();
    v9 = (char *)v8->SharedData + 554;
  }
  else
  {
    v9 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v9 )
  {
    v8 = NtCurrentPeb();
    if ( (v8->TracingFlags & 4) != 0 )
    {
      LODWORD(v8) = RtlGetCurrentServiceSessionId();
      if ( (_DWORD)v8 )
      {
        v8 = NtCurrentPeb();
        v10 = (char *)v8->SharedData + 555;
      }
      else
      {
        v10 = (_BYTE *)(&SharedUserData + 901);
      }
      if ( *v10 < 0 )
      {
        memset_thunk_772440563353939046(v23, 0, 0x100uLL);
        memset_thunk_772440563353939046(MultiByteString, 0, 0x100uLL);
        memset_thunk_772440563353939046(UnicodeString, 0, 0x200uLL);
        v20 = 0;
        v17 = 0;
        LODWORD(v8) = RtlStringCchPrintfExW(
                        v23,
                        0x80uLL,
                        0LL,
                        (unsigned __int64 *)BytesInUnicodeString,
                        0,
                        L"%04x:%04x @ %08d - %S - %S",
                        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
                        LODWORD(NtCurrentTeb()->ClientId.UniqueThread),
                        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24,
                        a1,
                        (&off_180133268)[2 * v5]);
        if ( !(_DWORD)v8 || (_DWORD)v8 == -2147483643 )
        {
          v12 = 128 - LOWORD(BytesInUnicodeString[0]);
          *(_QWORD *)BytesInUnicodeString = 0LL;
          v19[1] = 256;
          v19[0] = 2 * v12;
          v21 = v23;
          LODWORD(v8) = RtlStringVPrintfWorkerA(MultiByteString, v11, (__int64 *)BytesInUnicodeString, a3, a4);
          v13 = 256 - BytesInUnicodeString[0];
          if ( (int)((_DWORD)v8 + 0x80000000) < 0 || (_DWORD)v8 == -2147483643 )
          {
            if ( !(_DWORD)v8 )
            {
LABEL_17:
              v16[1] = 512;
              v16[0] = 2 * (256 - v13);
              v18 = UnicodeString;
              LODWORD(v8) = RtlMultiByteToUnicodeN(
                              UnicodeString,
                              0x200u,
                              BytesInUnicodeString,
                              MultiByteString,
                              256 - v13);
              if ( !(_DWORD)v8 )
              {
                LODWORD(v8) = LdrpLogEtwEvent(5335, 0LL, 0, 0, v19, v16);
              }
              return (int)v8;
            }
          }
          else
          {
            v13 = v22;
          }
          if ( (_DWORD)v8 != -2147483643 )
          {
            return (int)v8;
          }
          goto LABEL_17;
        }
      }
    }
  }
  return (int)v8;
}
