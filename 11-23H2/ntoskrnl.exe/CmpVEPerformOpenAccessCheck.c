/*
 * XREFs of CmpVEPerformOpenAccessCheck
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     CmpCheckAdminAccess
 *     CmpCheckKeyBodyAccess
 *     CmpIsSystemEntity
 */

__int64 __fastcall CmpVEPerformOpenAccessCheck(
        _QWORD *Object,
        __int64 a2,
        __int64 a3,
        KPROCESSOR_MODE a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 v6; // rbx
  unsigned int v11; // ecx
  BOOLEAN v13; // al
  __int64 v14[5]; // [rsp+30h] [rbp-28h] BYREF
  BOOLEAN v15; // [rsp+60h] [rbp+8h] BYREF

  v6 = Object[1];
  v15 = 0;
  if ( *(_WORD *)(v6 + 66) )
  {
    return a6;
  }
  if ( (*(_DWORD *)(a5 + 24) & 0x10) != 0 )
  {
    return a6;
  }
  if ( (*(_DWORD *)(v6 + 184) & 0x40) != 0 )
  {
    return a6;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v6 + 32) + 4112LL) & 0x10) == 0 )
  {
    return a6;
  }
  if ( CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, 0LL, (int *)(a5 + 16)) )
  {
    return a6;
  }
  LODWORD(v14[0]) = CmpCheckAdminAccess(
                      *(_DWORD *)(a3 + 16),
                      (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v6 + 88) + 32LL),
                      (__int64 *)(a3 + 32),
                      &v15);
  if ( SLODWORD(v14[0]) < 0 )
  {
    return a6;
  }
  else if ( v15 )
  {
    *(_DWORD *)(a3 + 16) = 0x2000000;
    *(_DWORD *)(a3 + 24) = 0x2000000;
    v13 = CmpCheckKeyBodyAccess(Object, a2, (struct _ACCESS_STATE *)a3, a4, (NTSTATUS *)v14);
    v11 = v14[0];
    if ( v13 )
    {
      return 0;
    }
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return v11;
}
