/*
 * XREFs of DllEntryPoint @ 0x180042030
 * Callers:
 *     <none>
 * Callees:
 *     sub_180042180 @ 0x180042180 (sub_180042180.c)
 *     sub_1800428C4 @ 0x1800428C4 (sub_1800428C4.c)
 *     sub_1800428EC @ 0x1800428EC (sub_1800428EC.c)
 *     sub_180042A20 @ 0x180042A20 (sub_180042A20.c)
 *     sub_18006E480 @ 0x18006E480 (sub_18006E480.c)
 *     sub_1800778D8 @ 0x1800778D8 (sub_1800778D8.c)
 *     sub_18007AAD4 @ 0x18007AAD4 (sub_18007AAD4.c)
 *     sub_1800B091C @ 0x1800B091C (sub_1800B091C.c)
 *     sub_1800B6B6C @ 0x1800B6B6C (sub_1800B6B6C.c)
 */

BOOL __stdcall DllEntryPoint(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  BOOL result; // eax
  REGHANDLE v5; // rcx

  LOBYTE(result) = sub_180042180(hinstDLL, fdwReason, lpReserved);
  qword_180383400 = qword_180381EF0;
  Heap = (HANDLE)xmmword_180381EE0;
  qword_1803833F8 = (PRTL_HANDLE_TABLE)_mm_srli_si128((__m128i)xmmword_180381EE0, 8).m128i_u64[0];
  if ( !fdwReason )
  {
    sub_18007AAD4();
    sub_1800428EC(0LL);
    v5 = qword_1803801B0;
    qword_1803801B0 = 0LL;
    dword_180380190 = 0;
    EventUnregister_0(v5);
    sub_180042A20(0LL);
    sub_1800428C4(0LL);
    sub_1800B6B6C(0LL);
    if ( FileHandle )
    {
      NtClose(FileHandle);
      FileHandle = 0LL;
    }
    if ( dword_180383748 )
    {
      sub_1800B091C(&qword_180380140);
      qword_180380140 = 0LL;
    }
    goto LABEL_11;
  }
  if ( fdwReason != 1 )
  {
LABEL_11:
    LOBYTE(result) = 1;
    return result;
  }
  if ( result )
  {
    qword_180384E58 = (__int64)BasepAdjustObjectAttributesForPrivateNamespace;
    sub_180042A20(1LL);
    sub_1800428C4(1LL);
    sub_1800B6B6C(1LL);
    if ( (int)sub_18006E480() < 0 )
    {
      LOBYTE(result) = 0;
      return result;
    }
    sub_1800428EC(1LL);
    sub_1800778D8(&dword_180380190);
    goto LABEL_11;
  }
  return result;
}
