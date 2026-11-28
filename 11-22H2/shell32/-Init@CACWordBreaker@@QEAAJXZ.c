/*
 * XREFs of ?Init@CACWordBreaker@@QEAAJXZ @ 0x1805B56B8
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1804A4A28 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800771C4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x180299C7C (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CACWordBreaker::Init(CACWordBreaker *this)
{
  unsigned int v2; // ebx
  unsigned __int16 KeyboardLayout; // ax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9

  v2 = -2147024882;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 3, 5) )
  {
    KeyboardLayout = (unsigned __int16)GetKeyboardLayout(0);
    return (unsigned int)GetCachedWordBreakerFromLCID(
                           (const struct _GUID *)KeyboardLayout,
                           v4,
                           v5,
                           v6,
                           (_QWORD *)this + 2);
  }
  return v2;
}
