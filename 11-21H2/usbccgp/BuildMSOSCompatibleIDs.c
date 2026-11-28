/*
 * XREFs of BuildMSOSCompatibleIDs @ 0x1C0024720
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0023550 (QueryFunctionPdoID.c)
 *     PrependMSOSCompatibleIDs @ 0x1C002BC9C (PrependMSOSCompatibleIDs.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BuildMSOSCompatibleIDs(_BYTE *a1, _BYTE *a2, int a3, _DWORD *a4)
{
  _BYTE *v6; // rbx
  __int64 v7; // r10
  __int64 Pool2; // rax
  int v9; // edx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // r8d
  _BYTE *v13; // rdx
  __int64 v14; // rax
  unsigned int v15; // edx
  _WORD *v16; // rax
  unsigned int v17; // edx

  v6 = a1;
  v7 = 0LL;
  LODWORD(Pool2) = 0;
  v9 = a3;
  if ( a2 && *a2 )
  {
    if ( !a1 )
      goto LABEL_9;
    if ( *a1 )
    {
      v9 = a3 + 82;
LABEL_8:
      v9 += 42;
      goto LABEL_9;
    }
  }
  else if ( !a1 )
  {
    goto LABEL_9;
  }
  v9 = a3;
  if ( *a1 )
    goto LABEL_8;
LABEL_9:
  if ( v9 )
  {
    v10 = (unsigned int)(v9 + 2);
    v11 = 256LL;
    if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
      v11 = 64LL;
    Pool2 = ExAllocatePool2(v11, v10, 1130525525LL);
    v7 = Pool2;
    if ( Pool2 )
    {
      if ( a2 && *a2 )
      {
        if ( !v6 || !*v6 )
          goto LABEL_30;
        v12 = 0;
        v13 = v6;
        *(_OWORD *)Pool2 = *(_OWORD *)L"USB\\MS_COMP_";
        *(_QWORD *)(Pool2 + 16) = *(_QWORD *)L"OMP_";
        v14 = Pool2 + 24;
        do
        {
          if ( !*v13 )
            break;
          *(_WORD *)v14 = (char)*v13;
          ++v12;
          v14 += 2LL;
          ++v13;
        }
        while ( v12 < 8 );
        v15 = 0;
        *(_OWORD *)v14 = *(_OWORD *)L"&MS_SUBCOMP_";
        *(_QWORD *)(v14 + 16) = *(_QWORD *)L"OMP_";
        v16 = (_WORD *)(v14 + 24);
        do
        {
          if ( !*a2 )
            break;
          *v16 = (char)*a2;
          ++v15;
          ++v16;
          ++a2;
        }
        while ( v15 < 8 );
        *v16 = 0;
        Pool2 = (__int64)(v16 + 1);
      }
      else if ( !v6 )
      {
        goto LABEL_30;
      }
      if ( *v6 )
      {
        v17 = 0;
        *(_OWORD *)Pool2 = *(_OWORD *)L"USB\\MS_COMP_";
        *(_QWORD *)(Pool2 + 16) = *(_QWORD *)L"OMP_";
        Pool2 += 24LL;
        do
        {
          if ( !*v6 )
            break;
          *(_WORD *)Pool2 = (char)*v6;
          ++v17;
          Pool2 += 2LL;
          ++v6;
        }
        while ( v17 < 8 );
        *(_WORD *)Pool2 = 0;
        LODWORD(Pool2) = Pool2 + 2;
      }
    }
  }
LABEL_30:
  if ( a4 )
    *a4 = Pool2 - v7;
  return v7;
}
