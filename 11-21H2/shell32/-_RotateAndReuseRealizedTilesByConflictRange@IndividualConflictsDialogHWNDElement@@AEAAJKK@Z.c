/*
 * XREFs of ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804F5618
 * Callers:
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1804F5E68 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 * Callees:
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804F5320 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     WPP_SF_DDss @ 0x1804F6A4C (WPP_SF_DDss.c)
 */

int __fastcall IndividualConflictsDialogHWNDElement::_RotateAndReuseRealizedTilesByConflictRange(
        IndividualConflictsDialogHWNDElement *this,
        int a2,
        unsigned int a3)
{
  int v3; // r14d
  const char *v7; // rdx
  const char *v8; // rax
  unsigned int v9; // r15d
  unsigned int v10; // r12d
  int result; // eax
  int v12; // r13d
  int v13; // eax
  int v14; // eax
  unsigned int v15; // edx

  v3 = *((_DWORD *)this + 103);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v7 = "top";
    v8 = "bottom";
    if ( a2 != v3 )
    {
      v8 = "top";
      v7 = "bottom";
    }
    WPP_SF_DDss(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (_DWORD)v7,
      (unsigned int)"bottom",
      a3,
      *((_DWORD *)this + 102),
      (__int64)v7,
      (__int64)v8);
  }
  if ( a2 == v3 )
  {
    v9 = *((_DWORD *)this + 102);
    v10 = 1;
  }
  else
  {
    v10 = *((_DWORD *)this + 102);
    v9 = 1;
  }
  result = 0;
  v12 = 0;
  if ( a3 )
  {
    while ( result >= 0 )
    {
      result = DirectUI::Element::ShiftChild(*((DirectUI::Element **)this + 44), v10, v9);
      if ( ++v12 >= a3 )
      {
        if ( result < 0 )
          return result;
        goto LABEL_13;
      }
    }
  }
  else
  {
LABEL_13:
    v13 = *((_DWORD *)this + 103);
    if ( a2 == v3 )
    {
      v14 = a3 + v13;
      v15 = *((_DWORD *)this + 102) - a3 + 1;
    }
    else
    {
      v14 = v13 - a3;
      v15 = 1;
    }
    *((_DWORD *)this + 103) = v14;
    return IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(this, v15, a3);
  }
  return result;
}
