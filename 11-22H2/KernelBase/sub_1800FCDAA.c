/*
 * XREFs of sub_1800FCDAA @ 0x1800FCDAA
 * Callers:
 *     PathUnExpandEnvStringsA @ 0x18014DAC0 (PathUnExpandEnvStringsA.c)
 * Callees:
 *     sub_18014D654 @ 0x18014D654 (sub_18014D654.c)
 */

__int64 __fastcall sub_1800FCDAA(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, int a5)
{
  unsigned int v5; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v21; // [rsp+28h] [rbp-10h]
  __int64 v22; // [rsp+28h] [rbp-10h]
  __int64 v23; // [rsp+28h] [rbp-10h]
  __int64 v24; // [rsp+28h] [rbp-10h]
  __int64 v25; // [rsp+28h] [rbp-10h]
  __int64 v26; // [rsp+28h] [rbp-10h]

  v5 = 0;
  if ( !a4 )
    return 0LL;
  if ( !a3 )
  {
    if ( a5 )
      *a4 = 0;
    return 0LL;
  }
  if ( (unsigned int)sub_18014D654(a1, a2, a3, "%APPDATA%", a4, a5) )
    return 1;
  LODWORD(v21) = a5;
  if ( (unsigned int)sub_18014D654(v9, v8, a3, "%USERPROFILE%", a4, v21) )
    return 1;
  LODWORD(v22) = a5;
  if ( (unsigned int)sub_18014D654(v11, v10, a3, "%ALLUSERSPROFILE%", a4, v22) )
    return 1;
  LODWORD(v23) = a5;
  if ( (unsigned int)sub_18014D654(v13, v12, a3, "%ProgramFiles%", a4, v23) )
    return 1;
  LODWORD(v24) = a5;
  if ( (unsigned int)sub_18014D654(v15, v14, a3, "%SystemRoot%", a4, v24) )
    return 1;
  LODWORD(v25) = a5;
  if ( (unsigned int)sub_18014D654(v17, v16, a3, "%SystemDrive%", a4, v25) )
    return 1;
  LODWORD(v26) = a5;
  if ( (unsigned int)sub_18014D654(v19, v18, a3, "\\\\%COMPUTERNAME%", a4, v26) )
    return 1;
  return v5;
}
