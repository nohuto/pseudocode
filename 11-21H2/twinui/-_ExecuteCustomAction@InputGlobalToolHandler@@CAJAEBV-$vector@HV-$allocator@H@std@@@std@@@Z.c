/*
 * XREFs of ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180293BA8
 * Callers:
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x18029197C (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180291CB0 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x1802943E4 (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_int_______lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___ @ 0x1802913A0 (std--for_each_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_int_______lambda_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::_ExecuteCustomAction(__int16 **a1, __int64 a2, __int64 a3, const char *a4)
{
  __int16 *v4; // r8
  __int64 v5; // rdx
  unsigned int LastError; // ebx
  __int64 result; // rax
  LPINPUT v8; // rax
  LPINPUT v9; // rdx
  LPINPUT pInputs[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    v4 = a1[1];
    if ( ((char *)v4 - (char *)*a1) >> 2 )
    {
      *(_OWORD *)pInputs = 0LL;
      v11 = 0LL;
      std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_int_______lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___(
        &v13,
        *a1,
        v4,
        (__int64)pInputs);
      if ( !SendInput(-858993459 * (((char *)pInputs[1] - (char *)pInputs[0]) >> 3), pInputs[0], 40) )
      {
        v5 = 345LL;
LABEL_5:
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)v5,
                      (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                      a4);
        if ( pInputs[0] )
          operator delete(pInputs[0]);
        return LastError;
      }
      v8 = pInputs[1];
      v9 = pInputs[0];
      if ( pInputs[0] != pInputs[1] )
      {
        do
        {
          v9->mi.dy = 2;
          ++v9;
        }
        while ( v9 != v8 );
        v8 = pInputs[1];
        v9 = pInputs[0];
      }
      if ( !SendInput(-858993459 * (((char *)v8 - (char *)v9) >> 3), v9, 40) )
      {
        v5 = 352LL;
        goto LABEL_5;
      }
      if ( pInputs[0] )
        operator delete(pInputs[0]);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v13) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x157,
                     (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                     a4);
    if ( pInputs[0] )
      operator delete(pInputs[0]);
    return (unsigned int)v13;
  }
  return result;
}
