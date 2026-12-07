/*
 * XREFs of ?DestroySourceContextLists@OUTPUTDUPL_MGR@@AEAAXXZ
 * Callers:
 *     ??1OUTPUTDUPL_MGR@@QEAA@XZ
 *     ?ReconfigureNumSources@OUTPUTDUPL_MGR@@QEAAJI@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_GAUTOEXPANDALLOCATION@@QEAAPEAXI@Z
 *     ??_GOUTPUTDUPL_CONTEXT@@QEAAPEAXI@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 */

void __fastcall OUTPUTDUPL_MGR::DestroySourceContextLists(OUTPUTDUPL_MGR *this, __int64 a2, __int64 a3)
{
  __int64 i; // rbx
  __int64 v5; // rbp
  AUTOEXPANDALLOCATION *v6; // rcx
  OUTPUTDUPL_CONTEXT **v7; // rcx
  __int64 j; // r14
  char *v9; // rcx
  char *v10; // rbx

  if ( *((_QWORD *)this + 2) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 19); i = (unsigned int)(i + 1) )
    {
      v5 = *((_QWORD *)this + 2);
      v6 = *(AUTOEXPANDALLOCATION **)(v5 + 72 * i + 56);
      if ( v6 )
      {
        AUTOEXPANDALLOCATION::`scalar deleting destructor'(v6);
        *(_QWORD *)(v5 + 72 * i + 56) = 0LL;
      }
      v7 = *(OUTPUTDUPL_CONTEXT ***)(v5 + 72 * i + 48);
      if ( v7 )
      {
        for ( j = 0LL; (unsigned int)j < *((_DWORD *)this + 2); j = (unsigned int)(j + 1) )
        {
          if ( v7[j] )
          {
            OUTPUTDUPL_CONTEXT::`scalar deleting destructor'(v7[j], a2, a3);
            *(_QWORD *)(*(_QWORD *)(v5 + 72 * i + 48) + 8 * j) = 0LL;
            v7 = *(OUTPUTDUPL_CONTEXT ***)(v5 + 72 * i + 48);
          }
        }
        operator delete(v7);
        *(_QWORD *)(v5 + 72 * i + 48) = 0LL;
      }
    }
    v9 = (char *)*((_QWORD *)this + 2);
    if ( v9 )
    {
      v10 = v9 - 8;
      `vector destructor iterator'(
        v9,
        72LL,
        *((_QWORD *)v9 - 1),
        (void (__fastcall *)(char *))_OUTPUTDUPL_CONTEXTLIST::~_OUTPUTDUPL_CONTEXTLIST);
      operator delete(v10);
    }
    *((_QWORD *)this + 2) = 0LL;
    *((_DWORD *)this + 19) = 0;
  }
}
