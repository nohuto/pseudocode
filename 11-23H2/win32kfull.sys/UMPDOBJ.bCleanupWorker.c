/*
 * XREFs of ?bCleanupWorker@UMPDOBJ@@QEAAHXZ
 * Callers:
 *     ??1UMPDREF@@QEAA@XZ
 *     UMPDOBJ_bCleanupWrap
 * Callees:
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?vClient@UMPDOBJ@@QEAAXPEAX@Z
 *     DereferenceW32Process
 *     EngDeletePath
 */

__int64 __fastcall UMPDOBJ::bCleanupWorker(UMPDOBJ *this)
{
  __int64 result; // rax
  PATHOBJ *v3; // rcx
  _QWORD *v4; // rdx
  _QWORD *v5; // rdx
  _QWORD *v6; // rdx
  void *v7; // rcx
  __int64 v8; // rdx
  void *v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-18h]
  struct _SURFOBJ *v11; // [rsp+40h] [rbp+8h] BYREF

  LOBYTE(v10) = 17;
  result = HmgRemoveObject(*(_QWORD *)this, 0LL, 0LL, 1LL, v10, 0LL);
  if ( result )
  {
    v3 = (PATHOBJ *)*((_QWORD *)this + 30);
    if ( v3 )
    {
      EngDeletePath(v3);
    }
    if ( *((_DWORD *)this + 110) )
    {
      v11 = 0LL;
      v4 = (_QWORD *)*((_QWORD *)this + 8);
      if ( v4 )
      {
        UMPDOBJ::vClient((UMPDOBJ *)v3, v4);
        UMPDOBJ::pso(this, (UMPDOBJ *)((char *)this + 64), &v11);
      }
      v5 = (_QWORD *)*((_QWORD *)this + 10);
      if ( v5 )
      {
        UMPDOBJ::vClient((UMPDOBJ *)v3, v5);
        UMPDOBJ::pso(this, (UMPDOBJ *)((char *)this + 80), &v11);
      }
      v6 = (_QWORD *)*((_QWORD *)this + 12);
      if ( v6 )
      {
        UMPDOBJ::vClient((UMPDOBJ *)v3, v6);
        UMPDOBJ::pso(this, (UMPDOBJ *)((char *)this + 96), &v11);
      }
    }
    v7 = (void *)*((_QWORD *)this + 49);
    if ( v7 )
    {
      ObfDereferenceObject(v7);
      *((_QWORD *)this + 49) = 0LL;
    }
    v8 = *((_QWORD *)this + 44);
    if ( v8 )
    {
      MmUnmapViewOfSection(**((_QWORD **)this + 47), v8);
      DereferenceW32Process(*((_QWORD *)this + 47));
    }
    v9 = (void *)*((_QWORD *)this + 50);
    if ( v9 )
    {
      Win32FreePool(v9);
    }
    return 1LL;
  }
  return result;
}
