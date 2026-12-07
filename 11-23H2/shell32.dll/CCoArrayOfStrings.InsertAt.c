/*
 * XREFs of ?InsertAt@CCoArrayOfStrings@@QEAAJPEBG_K@Z
 * Callers:
 *     ?SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z
 *     __security_check_cookie
 *     memmove_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCoArrayOfStrings::InsertAt(
        CCoArrayOfStrings *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3)
{
  char *v5; // rbx
  unsigned __int64 v6; // r9
  int v7; // ebp
  int v8; // edi
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // r8
  _QWORD *v12; // rcx
  int v14; // [rsp+20h] [rbp-48h]
  char *v15; // [rsp+30h] [rbp-38h] BYREF

  v5 = 0LL;
  v15 = 0LL;
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( a2[v6] );
  v7 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, v6, v14, &v15);
  if ( v7 < 0 )
  {
    goto LABEL_15;
  }
  v8 = 0;
  v9 = a3;
  if ( a3 < *((_QWORD *)this + 1) )
  {
    v9 = *((_QWORD *)this + 1);
  }
  v10 = v9 + 1;
  if ( v10 <= *((_QWORD *)this + 3)
    || (v8 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
               (__int64)this,
               v10),
        v8 >= 0) )
  {
    v11 = *((_QWORD *)this + 1);
    if ( a3 < v11 )
    {
      memmove_0((void *)(*(_QWORD *)this + 8 * a3 + 8), (const void *)(*(_QWORD *)this + 8 * a3), 8 * (v11 - a3));
    }
    *((_QWORD *)this + 1) = v10;
  }
  v7 = v8;
  if ( v8 < 0 )
  {
LABEL_15:
    v5 = v15;
  }
  else
  {
    v12 = (_QWORD *)(*(_QWORD *)this + 8 * a3);
    if ( v12 )
    {
      *v12 = v15;
    }
  }
  CoTaskMemFree(v5);
  return (unsigned int)v7;
}
