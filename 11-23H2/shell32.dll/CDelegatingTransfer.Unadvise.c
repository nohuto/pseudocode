/*
 * XREFs of ?Unadvise@CDelegatingTransfer@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CheckAndReportError@$$CBG$08@@YAJJAEAY08$$CBG@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CDelegatingTransfer::Unadvise(CDelegatingTransfer *this, int a2)
{
  __int64 *v2; // rcx
  unsigned int v3; // ebx

  v2 = (__int64 *)((char *)this + 56);
  v3 = -2147024809;
  if ( *v2 && a2 == 489438027 )
  {
    v3 = 0;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v2);
  }
  else
  {
    CheckAndReportError<unsigned short const,9>((__int64)v2, (__int64)L"dwCookie");
  }
  return v3;
}
