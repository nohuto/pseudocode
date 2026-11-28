/*
 * XREFs of ?GetInterfaceSafetyOptions@CObjectSafety@@UEAAJAEBU_GUID@@PEAK1@Z @ 0x180662210
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall CObjectSafety::GetInterfaceSafetyOptions(
        CObjectSafety *this,
        const struct _GUID *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  _DWORD *v4; // r8
  _DWORD *v5; // r9
  __int64 v6; // r10
  __int64 result; // rax

  if ( IsEqualGUID(a2, &IID_IDispatch) )
  {
    if ( v4 )
      *v4 = 3;
    *v5 = *(_DWORD *)(v6 + 8);
    return 0LL;
  }
  else
  {
    *v4 = 0;
    result = 2147500034LL;
    *v5 = 0;
  }
  return result;
}
