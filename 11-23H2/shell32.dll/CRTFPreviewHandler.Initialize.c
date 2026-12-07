/*
 * XREFs of ?Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNotepadFont@CRTFPreviewHandler@@AEAAJPEAPEAUHFONT__@@@Z
 *     ?_IsStreamUnicode@CRTFPreviewHandler@@AEAAJPEAUIStream@@PEAH@Z
 *     ResultFromKnownLastError
 */

int __fastcall CRTFPreviewHandler::Initialize(CRTFPreviewHandler *this, IUnknown *a2)
{
  int result; // eax
  CRTFPreviewHandler *v5; // rcx

  if ( !*((_QWORD *)this + 12) )
  {
    *((_QWORD *)this + 12) = LoadLibraryW(L"msftedit.dll");
  }
  if ( *((_QWORD *)this + 12) )
  {
    result = CRTFPreviewHandler::_GetNotepadFont(this, (HFONT *)this + 4);
    if ( result >= 0 )
    {
      if ( *((_DWORD *)this + 5)
        || (result = CRTFPreviewHandler::_IsStreamUnicode(v5, (struct IStream *)a2, (int *)this + 6), result >= 0) )
      {
        IUnknown_Set((IUnknown **)this + 10, a2);
        result = 0;
      }
    }
  }
  else
  {
    result = ResultFromKnownLastError();
  }
  *((_DWORD *)this + 7) = 0;
  return result;
}
