/*
 * XREFs of DifProbeForReadWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExRaiseDatatypeMisalignment
 */

unsigned __int64 __fastcall DifProbeForReadWrapper(unsigned __int64 a1, __int64 a2, int a3)
{
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rdi
  _QWORD *i; // rbx
  _QWORD **v9; // rdi
  _QWORD *j; // rbx
  __int128 v11; // [rsp+20h] [rbp-20h] BYREF
  __int128 v12; // [rsp+30h] [rbp-10h]
  unsigned __int64 retaddr; // [rsp+58h] [rbp+18h]

  v11 = 0LL;
  v12 = 0LL;
  result = (unsigned __int64)DifGetAPIThunkContextById(394);
  v7 = result;
  if ( !result )
  {
    goto LABEL_17;
  }
  if ( ViVerifierEnabled && (VfRuleClasses & 0xFF217644) != 0 || (VfRuleClasses & 0x800000000LL) == 0 )
  {
    result = *(unsigned int *)(result + 12);
    if ( (result & 0x20) == 0 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    result = *(unsigned int *)(result + 12);
    if ( (result & 0x18) != 0 )
    {
      result = retaddr;
LABEL_9:
      *(_QWORD *)&v11 = result;
      goto LABEL_10;
    }
    if ( (result & 4) != 0 )
    {
LABEL_8:
      result = (unsigned __int64)DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  *(_QWORD *)&v11 = 0LL;
LABEL_10:
  *((_QWORD *)&v12 + 1) = a1;
  *(_QWORD *)&v12 = a2;
  DWORD2(v11) = a3;
  for ( i = *(_QWORD **)(v7 + 32); i != (_QWORD *)(v7 + 32); i = (_QWORD *)*i )
  {
    result = (unsigned __int64)(i - 2);
    if ( i != (_QWORD *)16 )
    {
      result = (*(__int64 (__fastcall **)(__int128 *))(result + 8))(&v11);
    }
  }
LABEL_17:
  if ( a2 )
  {
    if ( ((a3 - 1) & (unsigned int)a1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    result = a1 + a2;
    if ( a1 + a2 > 0x7FFFFFFF0000LL || result < a1 )
    {
      result = 0LL;
      MEMORY[0x7FFFFFFF0000] = 0;
    }
  }
  if ( v7 )
  {
    v9 = (_QWORD **)(v7 + 48);
    for ( j = *v9; j != v9; j = (_QWORD *)*j )
    {
      result = (unsigned __int64)(j - 2);
      if ( j != (_QWORD *)16 )
      {
        result = (*(__int64 (__fastcall **)(__int128 *))(result + 8))(&v11);
      }
    }
  }
  return result;
}
