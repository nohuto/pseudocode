/*
 * XREFs of ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z
 * Callers:
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z
 *     ?DeleteIndexEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z
 *     ?GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z
 *     ?GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z
 * Callees:
 *     ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z
 */

__int64 __fastcall CTravelLog::_FindEntryByOffset(
        CTravelLog *this,
        struct IUnknown *a2,
        int a3,
        struct CTravelEntry **a4)
{
  __int64 v4; // rbx
  int v6; // edi
  BOOL v8; // esi

  v4 = *((_QWORD *)this + 5);
  v6 = a3;
  v8 = 1;
  if ( a3 < 0 )
  {
    while ( v4 )
    {
      v4 = *(_QWORD *)(v4 + 120);
      if ( v4 && (unsigned int)CTravelEntry::CanInvoke((CTravelEntry *)v4, a2, v8) )
      {
        ++v6;
        v8 = v8 && *(_DWORD *)(v4 + 36) == 2;
      }
      if ( !v6 )
      {
        goto LABEL_11;
      }
    }
    goto LABEL_4;
  }
  if ( a3 > 0 )
  {
    while ( v4 )
    {
      v4 = *(_QWORD *)(v4 + 128);
      if ( v4 && (unsigned int)CTravelEntry::CanInvoke((CTravelEntry *)v4, a2, v8) )
      {
        --v6;
        v8 = v8 && *(_DWORD *)(v4 + 36) == 2;
      }
      if ( !v6 )
      {
        goto LABEL_11;
      }
    }
    goto LABEL_4;
  }
LABEL_11:
  if ( !v4 )
  {
LABEL_4:
    *a4 = 0LL;
    return 2147500037LL;
  }
  *a4 = (struct CTravelEntry *)v4;
  return 0LL;
}
