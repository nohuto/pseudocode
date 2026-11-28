/*
 * XREFs of ?Reset@BannerBase@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x1806B6A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::Reset(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this)
{
  *((_QWORD *)this + 26) = 0LL;
  *((_WORD *)this + 108) = 0;
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll((__int64)this + 224);
}
