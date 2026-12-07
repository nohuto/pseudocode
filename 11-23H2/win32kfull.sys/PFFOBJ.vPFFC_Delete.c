/*
 * XREFs of ?vPFFC_Delete@PFFOBJ@@QEAAXPEAVPFFCLEANUP@@@Z
 * Callers:
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vPFFC_DeleteAndCleanup@PFFOBJ@@QEAAXXZ
 *     bKillPFFOBJ
 * Callees:
 *     ?vDelete@PFEOBJ@@QEAAXXZ
 *     FreeFileView
 */

void __fastcall PFFOBJ::vPFFC_Delete(void **this, struct PFFCLEANUP *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // rdi
  void *i; // rbp
  void *v7; // r10
  __int64 v8; // rdx
  __int64 *v9; // rcx
  unsigned int v10; // edx
  void *v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r11
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // [rsp+30h] [rbp+8h] BYREF

  v2 = *this;
  v3 = 0LL;
  for ( i = (void *)*((_QWORD *)*this + 27); (unsigned int)v3 < *((_DWORD *)*this + 52); v3 = (unsigned int)(v3 + 1) )
  {
    v19 = v2[v3 + 27];
    if ( v19 )
    {
      PFEOBJ::vDelete((PFEOBJ *)&v19);
    }
    v2 = *this;
  }
  *((_QWORD *)a2 + 1) = v2[10];
  *(_QWORD *)a2 = *((_QWORD *)*this + 11);
  *((_QWORD *)a2 + 2) = *((_QWORD *)*this + 19);
  v7 = *this;
  v8 = *((_QWORD *)*this + 19);
  if ( v8 )
  {
    v12 = *(_QWORD *)(v8 + 200);
    v13 = *this;
    if ( v12 )
    {
      v14 = *((_QWORD *)v7 + 3);
      if ( v14 )
      {
        if ( *(_QWORD *)(*(_QWORD *)v12 + 80LL) == v14 )
        {
          v15 = 0LL;
          if ( *(_DWORD *)(v8 + 36) )
          {
            do
            {
              v16 = *((_QWORD *)v7 + 19);
              v17 = *(_QWORD *)(*(_QWORD *)(v16 + 200) + 8 * v15);
              v18 = v16 + *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v7 + 25) + 8 * v15) + 80LL) - (_QWORD)v7;
              v15 = (unsigned int)(v15 + 1);
              *(_QWORD *)(v17 + 80) = v18;
              v13 = *this;
              v7 = *this;
            }
            while ( (unsigned int)v15 < *(_DWORD *)(*((_QWORD *)*this + 19) + 36LL) );
          }
        }
      }
    }
    *(_QWORD *)(v13[19] + 152LL) = 0LL;
  }
  else
  {
    v9 = (__int64 *)*((_QWORD *)v7 + 25);
    if ( v9 )
    {
      v10 = *((_DWORD *)v7 + 9);
      if ( v10 )
      {
        FreeFileView(v9, v10);
      }
    }
    v11 = (void *)*((_QWORD *)*this + 24);
    if ( v11 )
    {
      Win32FreePool(v11);
    }
  }
  if ( i )
  {
    Win32FreePool(i);
  }
  Win32FreePool(*this);
  *this = 0LL;
}
