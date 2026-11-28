/*
 * XREFs of NtfsFileIsEqual @ 0x1C015A490
 * Callers:
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1C0225304 (NtfsDoesDirHaveCaseDifferingNames.c)
 * Callees:
 *     memcmp @ 0x1C00378D0 (memcmp.c)
 */

BOOLEAN __fastcall NtfsFileIsEqual(PCWCH UpcaseTable, __int64 a2, __int64 a3, BOOLEAN a4)
{
  WCHAR *v6; // rcx
  USHORT v7; // r9
  USHORT v8; // dx
  UNICODE_STRING ConstantNameB; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+30h] [rbp-18h] BYREF

  v6 = (WCHAR *)(a2 + 66);
  v7 = 2 * *(unsigned __int8 *)(a2 + 64);
  v8 = 2 * *(unsigned __int8 *)(a3 + 80);
  *(_DWORD *)(&ConstantNameA.MaximumLength + 1) = 0;
  ConstantNameA.MaximumLength = v7;
  ConstantNameA.Length = v7;
  ConstantNameA.Buffer = v6;
  *(_DWORD *)(&ConstantNameB.MaximumLength + 1) = 0;
  ConstantNameB.MaximumLength = v8;
  ConstantNameB.Length = v8;
  ConstantNameB.Buffer = (PWCH)(a3 + 82);
  if ( a4 )
    return FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, a4, UpcaseTable);
  return v7 == v8 && !memcmp(v6, (const void *)(a3 + 82), v7);
}
