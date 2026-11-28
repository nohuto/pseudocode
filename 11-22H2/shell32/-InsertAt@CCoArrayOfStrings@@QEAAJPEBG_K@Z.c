/*
 * XREFs of ?InsertAt@CCoArrayOfStrings@@QEAAJPEBG_K@Z @ 0x180061EC4
 * Callers:
 *     ?SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z @ 0x180061DB0 (-SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x180065D44 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStanda.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memmove_0 @ 0x180168BD4 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCoArrayOfStrings::InsertAt(
        CCoArrayOfStrings *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3)
{
  __int64 v5; // r9
  int v6; // ebp
  int v7; // edi
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r8
  _QWORD *v11; // rcx

  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v6 = _AllocStringWorker<CTCoAllocPolicy>((_DWORD)this, (_DWORD)a2, (_DWORD)a2, v5);
  if ( v6 >= 0 )
  {
    v7 = 0;
    v8 = a3;
    if ( a3 < *((_QWORD *)this + 1) )
      v8 = *((_QWORD *)this + 1);
    v9 = v8 + 1;
    if ( v9 <= *((_QWORD *)this + 3)
      || (v7 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                 this,
                 v9),
          v7 >= 0) )
    {
      v10 = *((_QWORD *)this + 1);
      if ( a3 < v10 )
        memmove_0((void *)(*(_QWORD *)this + 8 * a3 + 8), (const void *)(*(_QWORD *)this + 8 * a3), 8 * (v10 - a3));
      *((_QWORD *)this + 1) = v9;
    }
    v6 = v7;
    if ( v7 >= 0 )
    {
      v11 = (_QWORD *)(*(_QWORD *)this + 8 * a3);
      if ( v11 )
        *v11 = 0LL;
    }
  }
  CoTaskMemFree(0LL);
  return (unsigned int)v6;
}
