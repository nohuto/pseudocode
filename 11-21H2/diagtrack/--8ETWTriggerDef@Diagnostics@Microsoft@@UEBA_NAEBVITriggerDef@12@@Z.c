/*
 * XREFs of ??8ETWTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x1800EAFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::ETWTriggerDef::operator==(__int64 a1, __int64 a2)
{
  char v2; // r8
  bool v3; // cf
  _QWORD *v4; // rax
  __int64 v5; // rdx
  char *v6; // r9
  __int64 v7; // rcx
  signed __int64 v9; // r9
  unsigned __int16 v10; // dx

  if ( *(_BYTE *)(a1 + 48) == *(_BYTE *)(a2 + 48) )
  {
    v2 = *(_BYTE *)(a1 + 89);
    if ( v2 == *(_BYTE *)(a2 + 89)
      && *(_DWORD *)(a2 + 56) == *(_DWORD *)(a1 + 56)
      && *(_DWORD *)(a2 + 60) == *(_DWORD *)(a1 + 60)
      && *(_DWORD *)(a2 + 64) == *(_DWORD *)(a1 + 64)
      && *(_DWORD *)(a2 + 68) == *(_DWORD *)(a1 + 68) )
    {
      if ( v2 )
      {
        if ( v2 == 1 )
        {
          v3 = *(_QWORD *)(a2 + 40) < 8uLL;
          v4 = (_QWORD *)(a2 + 16);
          v5 = *(_QWORD *)(a2 + 32);
          if ( !v3 )
            v4 = (_QWORD *)*v4;
          v3 = *(_QWORD *)(a1 + 40) < 8uLL;
          v6 = (char *)(a1 + 16);
          v7 = *(_QWORD *)(a1 + 32);
          if ( !v3 )
            v6 = *(char **)v6;
          if ( v7 == v5 )
          {
            if ( !v7 )
              return 1;
            v9 = v6 - (char *)v4;
            while ( 1 )
            {
              v10 = *(_WORD *)((char *)v4 + v9);
              if ( v10 < *(_WORD *)v4 || v10 > *(_WORD *)v4 )
                break;
              if ( v7 == 1 )
                return 1;
              --v7;
              v4 = (_QWORD *)((char *)v4 + 2);
            }
          }
        }
      }
      else if ( *(_DWORD *)(a2 + 72) == *(_DWORD *)(a1 + 72) && *(_DWORD *)(a2 + 76) == *(_DWORD *)(a1 + 76) )
      {
        return 1;
      }
    }
  }
  return 0;
}
