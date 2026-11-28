/*
 * XREFs of ?SetInterfaceSafetyOptions@CObjectSafety@@UEAAJAEBU_GUID@@KK@Z @ 0x180662480
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall CObjectSafety::SetInterfaceSafetyOptions(CObjectSafety *this, const struct _GUID *a2)
{
  int v2; // r8d
  int v3; // r9d
  __int64 v4; // r10

  if ( !IsEqualGUID(a2, &IID_IDispatch) )
    return 2147500034LL;
  if ( (v2 & 0xFFFFFFFC) != 0 )
    return 2147500037LL;
  *(_DWORD *)(v4 + 8) = v3 & v2 | *(_DWORD *)(v4 + 8) & ~v2;
  return 0LL;
}
