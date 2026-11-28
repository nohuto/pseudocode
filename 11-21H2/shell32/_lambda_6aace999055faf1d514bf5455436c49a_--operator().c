/*
 * XREFs of _lambda_6aace999055faf1d514bf5455436c49a_::operator() @ 0x180251124
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_6aace999055faf1d514bf5455436c49a___ @ 0x1802505B8 (CSRWLockResourceGuardBase--ExecuteReader__lambda_6aace999055faf1d514bf5455436c49a___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_6aace999055faf1d514bf5455436c49a_::operator()(__int64 *a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // esi
  int v4; // eax
  __int64 v5; // rdx

  v1 = 0;
  v3 = -2147467259;
  if ( *(_DWORD *)(*a1 + 64) )
  {
    while ( 1 )
    {
      v4 = StrCmpICW((LPCWSTR)(536LL * v1 + *(_QWORD *)(*a1 + 72) + 16LL), *(LPCWSTR *)a1[1]);
      v5 = *a1;
      if ( !v4 )
        break;
      if ( ++v1 >= *(_DWORD *)(v5 + 64) )
        return v3;
    }
    v3 = 0;
    *(_OWORD *)*(_QWORD *)a1[2] = *(_OWORD *)(*(_QWORD *)(v5 + 72) + 536LL * v1);
  }
  return v3;
}
