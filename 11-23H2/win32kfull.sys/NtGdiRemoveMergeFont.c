/*
 * XREFs of NtGdiRemoveMergeFont
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?bRemoveMergeFont@XDCOBJ@@QEAAHU_UNIVERSAL_FONT_ID@@@Z
 */

_BOOL8 __fastcall NtGdiRemoveMergeFont(__int64 a1, __int64 *a2)
{
  BOOL v4; // ebx
  _QWORD v5[9]; // [rsp+30h] [rbp-48h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v5, a1);
  if ( v5[0] )
  {
    if ( (*(_DWORD *)(v5[0] + 36LL) & 1) != 0 )
    {
      v4 = 0;
    }
    else
    {
      if ( ((unsigned __int8)a2 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v4 = XDCOBJ::bRemoveMergeFont((Gre::Base *)v5, *a2);
    }
    DCOBJ::~DCOBJ((DCOBJ *)v5);
    return v4;
  }
  else
  {
    DCOBJ::~DCOBJ((DCOBJ *)v5);
    return 0LL;
  }
}
