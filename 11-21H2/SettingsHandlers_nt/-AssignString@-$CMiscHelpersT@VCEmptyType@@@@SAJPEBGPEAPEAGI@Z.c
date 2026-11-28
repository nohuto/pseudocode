/*
 * XREFs of ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x180211640
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18021309C (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMiscHelpersT<CEmptyType>::AssignString(_WORD *a1, _QWORD *a2, unsigned int a3)
{
  void *v5; // rbx
  __int64 v6; // r8
  _WORD *v7; // rax
  int v8; // esi
  int v9; // edi
  int v10; // ecx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rdx
  int v14; // ecx
  HLOCAL v15; // rax
  _WORD *v16; // rcx
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // rdx
  signed __int64 v19; // r15
  __int16 v20; // ax
  _WORD *v21; // rax

  v5 = 0LL;
  if ( a1 )
  {
    v6 = 0x3FFFFFFFLL;
    v7 = a1;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    v8 = -2147024809;
    v9 = v6 == 0 ? 0x80070057 : 0;
    v10 = v9;
    if ( v6 )
    {
      v11 = (2 * (0x3FFFFFFF - v6)) & -(__int64)(v6 != 0);
      v12 = v11 + 2;
      if ( v11 + 2 < v11 )
      {
        v9 = -2147024362;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        v12 = v13;
      }
      else
      {
        v9 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
      if ( v9 >= 0 )
      {
        if ( v12 == (unsigned int)v12 )
        {
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
          v9 = 0;
        }
        else
        {
          v9 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
        if ( v9 >= 0 )
        {
          a3 = v12;
          goto LABEL_18;
        }
      }
      v10 = v9;
    }
  }
  else
  {
    v8 = -2147024809;
    v10 = -2147024809;
    v9 = -2147024809;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
LABEL_18:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( v9 < 0 )
  {
    v14 = v9;
LABEL_20:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
    goto LABEL_35;
  }
  v15 = LocalAlloc(0x40u, a3);
  v5 = v15;
  if ( v15 )
  {
    v16 = v15;
    v17 = (unsigned __int64)a3 >> 1;
    if ( v17 )
    {
      v18 = 2147483646 - v17;
      v19 = (char *)a1 - (_BYTE *)v15;
      do
      {
        if ( !(v18 + v17) )
          break;
        v20 = *(_WORD *)((char *)v16 + v19);
        if ( !v20 )
          break;
        *v16++ = v20;
        --v17;
      }
      while ( v17 );
      v21 = v16 - 1;
      if ( v17 )
        v21 = v16;
      *v21 = 0;
      v9 = v17 == 0 ? 0x8007007A : 0;
      v8 = v9;
      if ( v9 >= 0 )
      {
        *a2 = v5;
        goto LABEL_34;
      }
    }
    else
    {
      v9 = -2147024809;
    }
    v14 = v8;
    goto LABEL_20;
  }
  v9 = -2147024882;
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024882);
LABEL_34:
  v5 = 0LL;
LABEL_35:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  if ( v5 )
    LocalFree(v5);
  return (unsigned int)v9;
}
