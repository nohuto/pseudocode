/*
 * XREFs of ?ReTarget@ReEnableTRNH@@QEAA_NPEAU_W32THREAD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     Feature_1474291000__private_IsEnabledDeviceUsage
 *     memmove
 *     PALLOCMEM
 */

bool __fastcall ReEnableTRNH::ReTarget(ReEnableTRNH *this, struct _W32THREAD *a2)
{
  __int64 v4; // rax
  ThreadRestrictNewHandlesRegion *v5; // rax
  ThreadRestrictNewHandlesRegion *v6; // rax
  _QWORD *v7; // rbx
  const void *v8; // rdx
  _QWORD *v9; // rcx

  if ( !(unsigned int)Feature_1474291000__private_IsEnabledDeviceUsage() || *(_QWORD *)this )
  {
    goto LABEL_12;
  }
  v4 = a2 ? *((_QWORD *)a2 + 49) : 0LL;
  *((_QWORD *)this + 1) = v4;
  if ( !v4 )
  {
    goto LABEL_12;
  }
  v5 = (ThreadRestrictNewHandlesRegion *)PALLOCMEM(0x58uLL, 0x6E727447u);
  if ( v5 )
  {
    v6 = ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion(v5);
    *(_QWORD *)this = v6;
    v7 = (_QWORD *)*((_QWORD *)this + 1);
    v8 = v7 + 6;
    *((_QWORD *)v6 + 3) = v7[3];
    v9 = (_QWORD *)v7[5];
    if ( v9 == v7 + 6 )
    {
      memmove((char *)v6 + 48, v8, 4LL * v7[3]);
    }
    else
    {
      *((_QWORD *)v6 + 5) = v9;
      v7[5] = v8;
    }
    v7[3] = 0LL;
LABEL_12:
    LOBYTE(v5) = 1;
  }
  return (char)v5;
}
