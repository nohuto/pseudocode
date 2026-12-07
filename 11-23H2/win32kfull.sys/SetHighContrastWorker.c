/*
 * XREFs of ?SetHighContrastWorker@@YAHPEAUtagINTERNALSETHIGHCONTRAST@@HPEAH@Z
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?DwmNotifyWindowsMarginsChangeByTheme@@YAXXZ
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memmove
 *     UserSetLastError
 */

__int64 __fastcall SetHighContrastWorker(struct tagINTERNALSETHIGHCONTRAST *a1, int a2, unsigned int *a3)
{
  const void *v7; // rdx
  size_t v8; // rdi
  unsigned __int64 v9; // rdi
  __int64 ProfileUserName; // r15
  unsigned int v11; // edi
  int v12; // r14d
  int v13; // eax
  __int64 v14; // rdx
  __int128 v15; // [rsp+30h] [rbp-1A8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-198h]
  unsigned __int16 v17[40]; // [rsp+50h] [rbp-188h] BYREF
  size_t v18[32]; // [rsp+A0h] [rbp-138h] BYREF

  if ( *((_WORD *)a1 + 4) >= 0x100u )
  {
    return 0LL;
  }
  v7 = (const void *)*((_QWORD *)a1 + 2);
  v8 = *((unsigned __int16 *)a1 + 4);
  if ( v7 )
  {
    memmove(v18, v7, v8);
  }
  v9 = v8 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v9 >= 0x100 )
  {
    _report_rangecheckfailure();
  }
  *(_WORD *)((char *)v18 + v9) = 0;
  if ( a2 )
  {
    v15 = 0LL;
    v16 = 0LL;
    ProfileUserName = CreateProfileUserName((__int64)&v15);
    RtlStringCchPrintfW(v17, 0x28uLL, (size_t *)L"%d", *((unsigned int *)a1 + 1));
    v11 = FastWriteProfileStringW(ProfileUserName, 29LL, (__int64)L"Flags", (__int64)v17);
    *a3 = v11;
    if ( *((_QWORD *)a1 + 2) )
    {
      v11 &= FastWriteProfileStringW(ProfileUserName, 29LL, (__int64)L"High Contrast Scheme", (__int64)v18);
    }
    FreeProfileUserName(ProfileUserName, (__int64)&v15);
  }
  else
  {
    *a3 = 1;
    v11 = 0;
  }
  if ( *a3 )
  {
    v12 = gHighContrast[1];
    if ( *((_QWORD *)a1 + 2) )
    {
      RtlStringCchCopyW(gHighContrastDefaultScheme, 0x80uLL, v18);
    }
    gHighContrast[1] = *((_DWORD *)a1 + 1) & 0xFFFFEFFF;
    SetAccessEnabledFlag();
    v13 = *((_DWORD *)a1 + 1);
    if ( (v13 & 0x1000) == 0 )
    {
      if ( (v13 & 1) != 0 )
      {
        if ( (v12 & 1) != 0 )
        {
          v14 = (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 14;
        }
        else
        {
          v14 = (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 12;
        }
      }
      else
      {
        v14 = (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 13;
      }
      PostWinlogonMessage(1026LL, v14);
    }
    DwmNotifyWindowsMarginsChangeByTheme();
  }
  return v11;
}
