/*
 * XREFs of NtfsFilterVcbByFilePath @ 0x1C0294D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall NtfsFilterVcbByFilePath(__int64 a1, __int64 a2, __int64 a3)
{
  USHORT v3; // ax
  USHORT v4; // cx
  WCHAR *v5; // rax
  UNICODE_STRING v7; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING v8; // [rsp+30h] [rbp-18h] BYREF

  v3 = *(_WORD *)a3;
  v4 = *(_WORD *)(a2 + 7920);
  *(_DWORD *)(&v8.MaximumLength + 1) = 0;
  v7 = 0LL;
  if ( v3 < v4 )
    v4 = v3;
  v5 = *(WCHAR **)(a2 + 7928);
  v7.Length = v4;
  v7.MaximumLength = v4;
  v7.Buffer = v5;
  v8.Buffer = *(PWCH *)(a3 + 8);
  v8.Length = v4;
  v8.MaximumLength = v4;
  return RtlCompareUnicodeString(&v8, &v7, 1u) == 0;
}
