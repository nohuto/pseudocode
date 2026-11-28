/*
 * XREFs of LfsQueryLogFileUsage @ 0x1C014A2E4
 * Callers:
 *     NtfsQueryLogFileUsage @ 0x1C001DB90 (NtfsQueryLogFileUsage.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C0005160 (LfsReleaseLch.c)
 *     LfsCurrentAvailSpace @ 0x1C014A408 (LfsCurrentAvailSpace.c)
 */

__int64 __fastcall LfsQueryLogFileUsage(__int64 a1, _WORD *a2)
{
  __int64 v4; // r14
  BOOLEAN v5; // si
  __int64 v6; // r9
  __int64 v7; // r11
  _QWORD *v8; // r11
  int v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v11 = 0LL;
  v10 = 0;
  v4 = 0LL;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  v5 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 0);
  if ( v5 && (v7 = *(_QWORD *)(a1 + 24)) != 0 )
  {
    if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v7 + 200) + 8LL)
      || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v7 + 208) + 20LL) )
    {
      ExRaiseStatus(-1073741790);
    }
    LfsCurrentAvailSpace(*(_QWORD *)(a1 + 24), &v11, &v10, v6);
    v11 -= v8[48];
    *a2 = 100 - 100 * v11 / v8[46];
    v4 = v8[3];
  }
  else
  {
    *a2 = 0;
  }
  if ( v5 && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v4;
}
