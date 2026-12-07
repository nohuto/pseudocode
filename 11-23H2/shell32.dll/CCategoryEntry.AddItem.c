/*
 * XREFs of ?AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z
 * Callers:
 *     ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z
 */

__int64 __fastcall CCategoryEntry::AddItem(CCategoryEntry *this, const struct tagITEMKEY *a2)
{
  HDSA *v2; // rdi
  unsigned int v4; // ebx

  v2 = (HDSA *)((char *)this + 16);
  v4 = -2147024882;
  if ( *((_QWORD *)this + 2) || CDSA_Base<tagITEMKEY>::Create(v2, 8) )
  {
    return (unsigned int)CDSA_Base<tagITEMKEY>::AppendItem(v2, a2, 0LL);
  }
  return v4;
}
