/*
 * XREFs of sub_18008CCB0 @ 0x18008CCB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 sub_18008CCB0()
{
  struct _PEB *v0; // rdx

  v0 = NtCurrentPeb();
  return v0->OSMajorVersion | (v0->OSBuildNumber << 16) | ((v0->OSMinorVersion | ((v0->OSPlatformId ^ 0xFFFFFFFE) << 22)) << 8);
}
