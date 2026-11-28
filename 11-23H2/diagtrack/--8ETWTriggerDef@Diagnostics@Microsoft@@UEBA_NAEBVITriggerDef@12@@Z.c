/*
 * XREFs of ??8ETWTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x1800AE510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ETWTriggerDef::operator==(__int64 a1, __int64 a2)
{
  char v2; // r8
  unsigned __int16 *v3; // rax
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v7; // r9
  unsigned __int16 v8; // dx

  if ( *(_BYTE *)(a1 + 48) != *(_BYTE *)(a2 + 48) )
    return 0;
  v2 = *(_BYTE *)(a1 + 89);
  if ( v2 != *(_BYTE *)(a2 + 89)
    || *(_DWORD *)(a2 + 56) != *(_DWORD *)(a1 + 56)
    || *(_DWORD *)(a2 + 60) != *(_DWORD *)(a1 + 60)
    || *(_DWORD *)(a2 + 64) != *(_DWORD *)(a1 + 64)
    || *(_DWORD *)(a2 + 68) != *(_DWORD *)(a1 + 68) )
  {
    return 0;
  }
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      v3 = (unsigned __int16 *)(a2 + 16);
      if ( *(_QWORD *)(a2 + 40) >= 8uLL )
        v3 = *(unsigned __int16 **)(a2 + 16);
      v4 = a1 + 16;
      if ( *(_QWORD *)(a1 + 40) >= 8uLL )
        v4 = *(_QWORD *)(a1 + 16);
      v5 = *(_QWORD *)(a1 + 32);
      if ( v5 == *(_QWORD *)(a2 + 32) )
      {
        if ( !v5 )
          return 1;
        v7 = v4 - (_QWORD)v3;
        while ( 1 )
        {
          v8 = *(unsigned __int16 *)((char *)v3 + v7);
          if ( v8 > *v3 || v8 < *v3 )
            break;
          if ( v5 == 1 )
            return 1;
          --v5;
          ++v3;
        }
      }
    }
    return 0;
  }
  if ( *(_DWORD *)(a2 + 72) != *(_DWORD *)(a1 + 72) )
    return 0;
  return *(_DWORD *)(a2 + 76) == *(_DWORD *)(a1 + 76);
}
