/*
 * XREFs of ?GetLayoutType@CDUIViewFrame@@UEAAJPEAW4tagLAYOUTTYPE@@@Z @ 0x18006D980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUIViewFrame::GetLayoutType(CDUIViewFrame *this, enum tagLAYOUTTYPE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 32);
  return *((_DWORD *)this + 33) == 0 ? 0x80004005 : 0;
}
