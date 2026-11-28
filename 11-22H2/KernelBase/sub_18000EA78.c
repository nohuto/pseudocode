/*
 * XREFs of sub_18000EA78 @ 0x18000EA78
 * Callers:
 *     sub_18000E844 @ 0x18000E844 (sub_18000E844.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

__int64 __fastcall sub_18000EA78(PSID *a1, int a2, unsigned int a3, PSID *a4, __int64 a5, unsigned int a6)
{
  unsigned int v6; // r14d
  PSID v11; // rbx
  ULONG v12; // eax
  __int64 v13; // rbx
  NTSTATUS v14; // eax
  PSID v15; // rcx
  __int64 v16; // rdx

  v6 = 0;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    v11 = *a1;
    RtlSetLastWin32Error(0);
    v12 = RtlLengthSid(v11);
    v13 = v12;
    if ( (unsigned __int64)*a4 > a5 + (unsigned __int64)a6 )
      break;
    v14 = RtlCopySid(v12, *a4, *a1);
    if ( v14 < 0 )
      sub_18002BF60((unsigned int)v14);
    v15 = *a4;
    v16 = 2LL * (v6 + a2);
    ++v6;
    ++a1;
    *(_QWORD *)(a5 + 8 * v16) = *a4;
    *(_DWORD *)(a5 + 8 * v16 + 8) = 4;
    *a4 = (PSID)(((unsigned __int64)v15 + v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( v6 >= a3 )
      return 0LL;
  }
  return 2147500037LL;
}
