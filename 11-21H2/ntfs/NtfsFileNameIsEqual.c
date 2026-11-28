/*
 * XREFs of NtfsFileNameIsEqual @ 0x1C01563A0
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1C00E9F7C (NtfsRestartIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 * Callees:
 *     memcmp @ 0x1C0038290 (memcmp.c)
 */

BOOLEAN __fastcall NtfsFileNameIsEqual(PCWCH UpcaseTable, __int64 a2, __int64 a3, BOOLEAN a4)
{
  USHORT v4; // ax
  WCHAR *v6; // rcx
  char v7; // bl
  USHORT v8; // dx
  UNICODE_STRING ConstantNameB; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+30h] [rbp-18h] BYREF

  v4 = 2 * *(unsigned __int8 *)(a2 + 64);
  v6 = (WCHAR *)(a2 + 66);
  v7 = 0;
  v8 = 2 * *(unsigned __int8 *)(a3 + 64);
  *(_DWORD *)(&ConstantNameA.MaximumLength + 1) = 0;
  ConstantNameA.MaximumLength = v4;
  ConstantNameA.Length = v4;
  ConstantNameA.Buffer = v6;
  *(_DWORD *)(&ConstantNameB.MaximumLength + 1) = 0;
  ConstantNameB.MaximumLength = v8;
  ConstantNameB.Length = v8;
  ConstantNameB.Buffer = (PWCH)(a3 + 66);
  if ( a4 )
    return FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, a4, UpcaseTable);
  if ( v4 == v8 )
    return memcmp(v6, (const void *)(a3 + 66), v4) == 0;
  return v7;
}
