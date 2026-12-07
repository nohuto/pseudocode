/*
 * XREFs of KiDumpParameterImages
 * Callers:
 *     KeBugCheck2
 *     KiDisplayBlueScreen
 * Callees:
 *     __security_check_cookie
 *     KiBugCheckUnicodeToAnsi
 *     KiPcToFileHeader
 *     MmIsAddressValidEx
 *     MmLocateUnloadedDriver
 *     RtlImageNtHeader
 *     RtlStringCbPrintfA
 */

void __fastcall KiDumpParameterImages(NTSTRSAFE_PSTR pszDest, unsigned __int64 *a2, unsigned int a3, char a4)
{
  __int64 v7; // rbp
  unsigned __int64 v8; // rbx
  unsigned int TimeDateStamp; // r12d
  PVOID v10; // rsi
  unsigned __int16 *UnloadedDriver; // rax
  __int64 v12; // rdi
  int v13; // ebx
  unsigned __int16 *v14; // rcx
  PVOID *v15; // rdi
  PIMAGE_NT_HEADERS v16; // rax
  const char *v17; // r9
  char v18; // [rsp+40h] [rbp-D8h]
  _BYTE v19[7]; // [rsp+41h] [rbp-D7h] BYREF
  PVOID *v20; // [rsp+48h] [rbp-D0h] BYREF
  char v21[128]; // [rsp+50h] [rbp-C8h] BYREF

  v20 = 0LL;
  v18 = 1;
  v19[0] = 0;
  if ( pszDest )
  {
    *pszDest = 0;
  }
  if ( a3 )
  {
    v7 = a3;
    while ( 1 )
    {
      v8 = *a2;
      TimeDateStamp = 0;
      v10 = KiPcToFileHeader(*a2, &v20, 1, v19);
      if ( v10 )
      {
        break;
      }
      UnloadedDriver = (unsigned __int16 *)MmLocateUnloadedDriver(v8);
      v12 = (__int64)UnloadedDriver;
      if ( UnloadedDriver )
      {
        v10 = (PVOID)*((_QWORD *)UnloadedDriver + 2);
        v13 = v8 - (_DWORD)v10;
        if ( a4 )
        {
          v14 = UnloadedDriver;
          goto LABEL_14;
        }
        goto LABEL_15;
      }
LABEL_20:
      ++a2;
      if ( !--v7 )
      {
        return;
      }
    }
    v15 = v20;
    if ( MmIsAddressValidEx((__int64)v20[6]) )
    {
      v16 = RtlImageNtHeader(v15[6]);
      if ( v16 )
      {
        TimeDateStamp = v16->FileHeader.TimeDateStamp;
      }
    }
    v12 = (__int64)(v15 + 11);
    v13 = v8 - (_DWORD)v10;
    if ( a4 )
    {
      v14 = (unsigned __int16 *)v12;
LABEL_14:
      KiBugCheckUnicodeToAnsi(v14, v21);
    }
LABEL_15:
    if ( pszDest )
    {
      v17 = "\r\n*";
      if ( !v18 )
      {
        v17 = "*";
      }
      RtlStringCbPrintfA(
        pszDest,
        0x80uLL,
        "%s**  %12s - Address %p base at %p, DateStamp %08lx\r\n",
        v17,
        v21,
        (const void *)*a2,
        v10,
        TimeDateStamp);
    }
    KiBugCheckDriver = v12;
    KiBugCheckDriverOffset = v13;
    v18 = 0;
    goto LABEL_20;
  }
}
