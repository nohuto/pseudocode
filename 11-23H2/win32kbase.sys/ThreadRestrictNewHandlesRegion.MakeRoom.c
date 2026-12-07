/*
 * XREFs of ?MakeRoom@ThreadRestrictNewHandlesRegion@@QEAA_NXZ
 * Callers:
 *     ?HmgpAcquireHandleIndex@@YA_NAEAUSESSION_GLOBALS@Base@Gre@@PEAU_W32THREAD@@PEAI@Z
 *     ?Protect@ThreadRestrictNewHandlesRegion@@SA_NPEAU_W32THREAD@@PEAX@Z
 * Callees:
 *     PALLOCMEM
 *     PREALLOCMEM2
 */

char __fastcall ThreadRestrictNewHandlesRegion::MakeRoom(ThreadRestrictNewHandlesRegion *this)
{
  __int64 v1; // rax
  _OWORD *v3; // rdi
  _OWORD *v4; // rcx
  __int64 v5; // rsi
  unsigned int v6; // r8d
  _OWORD *v7; // rax

  v1 = *((_QWORD *)this + 4);
  if ( *((_QWORD *)this + 3) != v1 )
  {
    return 1;
  }
  v3 = (_OWORD *)((char *)this + 48);
  v4 = (_OWORD *)*((_QWORD *)this + 5);
  v5 = 2 * v1;
  v6 = 8 * v1;
  if ( v4 == v3 )
  {
    v7 = PALLOCMEM(v6, 0x6E727447u);
    if ( v7 )
    {
      *v7 = *v3;
      v7[1] = v3[1];
LABEL_5:
      *((_QWORD *)this + 5) = v7;
      *((_QWORD *)this + 4) = v5;
      return 1;
    }
  }
  else
  {
    v7 = PREALLOCMEM2(v4, 4 * (int)v1, v6);
    if ( v7 )
    {
      goto LABEL_5;
    }
  }
  return 0;
}
