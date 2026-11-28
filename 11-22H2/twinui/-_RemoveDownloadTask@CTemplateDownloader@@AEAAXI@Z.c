/*
 * XREFs of ?_RemoveDownloadTask@CTemplateDownloader@@AEAAXI@Z @ 0x1801CBAD0
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x1801C7C48 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memmove_0 @ 0x18009C8CB (memmove_0.c)
 */

void __fastcall CTemplateDownloader::_RemoveDownloadTask(CTemplateDownloader *this, int a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rdi
  __int64 *i; // rcx
  __int64 v6; // r8

  v2 = *((_QWORD *)this + 39);
  v3 = 0LL;
  if ( v2 )
  {
    for ( i = (__int64 *)*((_QWORD *)this + 38); a2 != *(_DWORD *)(*i + 56); ++i )
    {
      if ( ++v3 >= v2 )
        return;
    }
    if ( v3 < v2 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(i);
      v6 = *((_QWORD *)this + 39);
      if ( v3 != v6 - 1 )
        memmove_0(
          (void *)(*((_QWORD *)this + 38) + 8 * v3),
          (const void *)(*((_QWORD *)this + 38) + 8 * v3 + 8),
          8 * (v6 - v3) - 8);
      --*((_QWORD *)this + 39);
    }
  }
}
