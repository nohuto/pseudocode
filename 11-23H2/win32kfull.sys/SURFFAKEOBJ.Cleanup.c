/*
 * XREFs of ?Cleanup@SURFFAKEOBJ@@SAXPEAX@Z
 * Callers:
 *     ??1SURFFAKEOBJ@@QEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall SURFFAKEOBJ::Cleanup(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx

  v2 = a1[4];
  if ( v2 )
  {
    *(_QWORD *)(v2 + 40) = a1[12];
    v3 = a1[4];
    v4 = v3 + 48;
    if ( !v3 )
    {
      v4 = 24LL;
    }
    *(_QWORD *)v4 = a1[13];
    v5 = a1[4];
    v6 = v5 + 100;
    if ( !v5 )
    {
      v6 = 76LL;
    }
    *(_WORD *)v6 = *((_WORD *)a1 + 78);
    *(_QWORD *)(a1[4] + 72LL) = a1[16];
    *(_QWORD *)(a1[4] + 80LL) = a1[17];
    SURFREF::vTryDeleteSurface((__int64)a1, 76LL);
  }
}
