/*
 * XREFs of ??0RGNMEMOBJTMPIFNEEDED@@QEAA@AEAVEPATHOBJ@@W4PRECOMPUTETYPE@@KPEAU_RECTL@@@Z
 * Callers:
 *     EngFillPath
 *     EngStrokeAndFillPath
 * Callees:
 *     <none>
 */

__int64 __fastcall RGNMEMOBJTMPIFNEEDED::RGNMEMOBJTMPIFNEEDED(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  if ( a3 )
  {
    if ( a3 != 1 )
    {
LABEL_10:
      v10 = 0LL;
      v8 = a5;
      *(_DWORD *)(a1 + 8) = 1;
      RGNMEMOBJ::vCreate((__int64)&v10, a2, a4, v8);
      *(_QWORD *)a1 = v10;
      RGNMEMOBJ::vPushThreadGuardedObject(a1);
      return a1;
    }
    if ( (*(_DWORD *)a2 & 0x10) != 0 )
    {
      if ( a4 == 2 )
      {
        v7 = *(_QWORD *)(a2 + 32);
      }
      else
      {
        v7 = *(_QWORD *)(a2 + 24);
      }
    }
    else
    {
      v7 = *(_QWORD *)(a2 + 16);
    }
  }
  else
  {
    v7 = *(_QWORD *)(a2 + 40);
  }
  *(_QWORD *)a1 = v7;
  if ( !v7 )
  {
    goto LABEL_10;
  }
  return a1;
}
