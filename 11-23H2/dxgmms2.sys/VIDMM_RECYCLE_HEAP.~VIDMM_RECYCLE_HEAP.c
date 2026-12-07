/*
 * XREFs of ??1VIDMM_RECYCLE_HEAP@@QEAA@XZ
 * Callers:
 *     ??1VIDMM_RECYCLE_HEAP_MGR@@UEAA@XZ
 * Callees:
 *     ?Defragment@VIDMM_SEGMENT@@UEAAX_K0@Z
 */

void __fastcall VIDMM_RECYCLE_HEAP::~VIDMM_RECYCLE_HEAP(VIDMM_RECYCLE_HEAP *this)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rdx
  _QWORD *v4; // rax
  __int64 v5; // rdi
  unsigned __int64 v6; // rdi
  _QWORD *v7; // rcx
  _QWORD *v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // rdi
  unsigned __int64 v11; // rdi
  _QWORD *v12; // rcx
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // rdi
  unsigned __int64 v16; // rdi

  v2 = (_QWORD *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = (_QWORD *)*v2;
      if ( *v2 )
      {
        break;
      }
      v4 = v2 + 1;
      v3 = (_QWORD *)v2[1];
      if ( v3 )
      {
LABEL_4:
        *v4 = 0LL;
        v2 = v3;
      }
      else
      {
        v5 = v2[2];
        VIDMM_SEGMENT::Defragment((VIDMM_SEGMENT *)v2);
        v6 = v5 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v6 )
        {
          goto LABEL_8;
        }
        v2 = (_QWORD *)v6;
      }
    }
    v4 = v2;
    goto LABEL_4;
  }
LABEL_8:
  *((_QWORD *)this + 6) = 0LL;
  v7 = (_QWORD *)*((_QWORD *)this + 7);
  if ( v7 )
  {
    while ( 1 )
    {
      v8 = (_QWORD *)*v7;
      if ( *v7 )
      {
        break;
      }
      v9 = v7 + 1;
      v8 = (_QWORD *)v7[1];
      if ( v8 )
      {
LABEL_11:
        *v9 = 0LL;
        v7 = v8;
      }
      else
      {
        v10 = v7[2];
        VIDMM_SEGMENT::Defragment((VIDMM_SEGMENT *)v7);
        v11 = v10 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v11 )
        {
          goto LABEL_15;
        }
        v7 = (_QWORD *)v11;
      }
    }
    v9 = v7;
    goto LABEL_11;
  }
LABEL_15:
  *((_QWORD *)this + 7) = 0LL;
  v12 = (_QWORD *)*((_QWORD *)this + 8);
  if ( v12 )
  {
    while ( 1 )
    {
      v13 = (_QWORD *)*v12;
      if ( *v12 )
      {
        break;
      }
      v14 = v12 + 1;
      v13 = (_QWORD *)v12[1];
      if ( v13 )
      {
LABEL_18:
        *v14 = 0LL;
        v12 = v13;
      }
      else
      {
        v15 = v12[2];
        VIDMM_SEGMENT::Defragment((VIDMM_SEGMENT *)v12);
        v16 = v15 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v16 )
        {
          goto LABEL_22;
        }
        v12 = (_QWORD *)v16;
      }
    }
    v14 = v12;
    goto LABEL_18;
  }
LABEL_22:
  *((_QWORD *)this + 8) = 0LL;
}
