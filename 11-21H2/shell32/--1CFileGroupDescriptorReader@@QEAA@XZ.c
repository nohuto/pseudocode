/*
 * XREFs of ??1CFileGroupDescriptorReader@@QEAA@XZ @ 0x180527940
 * Callers:
 *     _CCopyThread::DoCopy_::_1_::dtor$0 @ 0x1805284FD (_CCopyThread--DoCopy_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CFileGroupDescriptorReader::~CFileGroupDescriptorReader(LPSTGMEDIUM this)
{
  HBITMAP hBitmap; // rcx

  if ( this->tymed == 1 )
  {
    hBitmap = this->hBitmap;
    if ( hBitmap )
      GlobalUnlock(hBitmap);
  }
  ReleaseStgMedium(this);
  *(_OWORD *)&this->tymed = 0LL;
  this->pUnkForRelease = 0LL;
  *(_QWORD *)&this[1].tymed = 0LL;
  this[1].hBitmap = 0LL;
}
