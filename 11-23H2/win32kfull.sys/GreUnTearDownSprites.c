/*
 * XREFs of ?GreUnTearDownSprites@@YAXPEAUHDEV__@@PEAU_RECTL@@H@Z
 * Callers:
 *     ??1DEVEXCLUDERECT@@QEAA@XZ
 * Callees:
 *     vSpUnTearDownSprites
 */

void __fastcall GreUnTearDownSprites(_QWORD *a1, struct _RECTL *a2)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( *((_DWORD *)a1 + 35) )
  {
    do
    {
      vSpUnTearDownSprites(*(_QWORD *)(a1[18] + 8 * v2), (__int64)a2, 0);
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < *((_DWORD *)a1 + 35) );
  }
  else
  {
    vSpUnTearDownSprites((__int64)a1, (__int64)a2, 0);
  }
}
