/*
 * XREFs of CalcClientTimeZoneIdAndBias @ 0x1800B59A0
 * Callers:
 *     RtlSetClientDynamicTimeZoneInformation @ 0x1800B586C (RtlSetClientDynamicTimeZoneInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     GetSystemTime @ 0x180068950 (GetSystemTime.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x18008A5D8 (LocalSystemTimeToLocalFileTimeInternal.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall CalcClientTimeZoneIdAndBias(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  __int64 v5; // rbx
  unsigned int v6; // edi
  _TIME_FIELDS v7; // xmm1
  int v9; // r8d
  LARGE_INTEGER v10; // rax
  LARGE_INTEGER v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  LARGE_INTEGER CurrentTime; // [rsp+20h] [rbp-50h] BYREF
  LARGE_INTEGER v15; // [rsp+28h] [rbp-48h] BYREF
  LARGE_INTEGER v16; // [rsp+30h] [rbp-40h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-38h] BYREF
  _TIME_FIELDS CutoverTimeFields; // [rsp+48h] [rbp-28h] BYREF
  _TIME_FIELDS v19; // [rsp+58h] [rbp-18h] BYREF

  v2 = 60 * *(_DWORD *)a1;
  v5 = 10000000LL * v2;
  if ( *(_WORD *)(a1 + 70) && *(_WORD *)(a1 + 154) )
  {
    GetSystemTime(&SystemTime);
    if ( (unsigned int)LocalSystemTimeToLocalFileTimeInternal(&SystemTime, &CurrentTime, 0LL) )
    {
      v6 = 1;
      v7 = *(_TIME_FIELDS *)(a1 + 152);
      CutoverTimeFields = *(_TIME_FIELDS *)(a1 + 68);
      v19 = v7;
      if ( RtlCutoverTimeToSystemTime(&CutoverTimeFields, &v16, &CurrentTime, 1u)
        && RtlCutoverTimeToSystemTime(&v19, &v15, &CurrentTime, 1u) )
      {
        v9 = *(_DWORD *)(a1 + 168);
        v10.QuadPart = v5 + v15.QuadPart + 600000000LL * *(_DWORD *)(a1 + 84);
        v11.QuadPart = v5 + v16.QuadPart + 600000000LL * v9;
        if ( v10.QuadPart >= v11.QuadPart )
        {
          if ( CurrentTime.QuadPart >= v11.QuadPart && CurrentTime.QuadPart < v10.QuadPart )
          {
LABEL_15:
            if ( v6 != 2 )
              v9 = *(_DWORD *)(a1 + 84);
            v12 = v5 + 600000000LL * v9;
            goto LABEL_19;
          }
        }
        else if ( CurrentTime.QuadPart < v10.QuadPart || CurrentTime.QuadPart >= v11.QuadPart )
        {
          goto LABEL_15;
        }
        v6 = 2;
        goto LABEL_15;
      }
      BaseSetLastNTError(-1073741811);
    }
    return 0xFFFFFFFFLL;
  }
  v12 = 10000000LL * v2;
  v6 = 0;
LABEL_19:
  *a2 = v12;
  v13 = HIDWORD(v12);
  a2[2] = v13;
  a2[1] = v13;
  return v6;
}
