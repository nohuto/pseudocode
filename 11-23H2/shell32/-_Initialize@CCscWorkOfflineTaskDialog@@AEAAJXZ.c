/*
 * XREFs of ?_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ @ 0x1805410E4
 * Callers:
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x180540390 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 * Callees:
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x180540314 (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?_InitOptionsConfigInfo@CCscWorkOfflineTaskDialog@@AEAAXXZ @ 0x180540F88 (-_InitOptionsConfigInfo@CCscWorkOfflineTaskDialog@@AEAAXXZ.c)
 */

__int64 __fastcall CCscWorkOfflineTaskDialog::_Initialize(CCscWorkOfflineTaskDialog *this)
{
  int Instance; // esi

  Instance = -2147024882;
  if ( *((_DWORD *)this + 110) )
  {
    Instance = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)this + 392, (__int64 *)this + 53);
    if ( Instance >= 0 )
    {
      memset_0((char *)this + 24, 0, 0xA0uLL);
      *(_QWORD *)((char *)this + 28) = *(_QWORD *)this;
      *(_QWORD *)((char *)this + 36) = g_hinst;
      *((_DWORD *)this + 6) = 160;
      *((_DWORD *)this + 11) = 7176;
      *((_DWORD *)this + 12) = 8;
      *((_DWORD *)this + 24) = 2;
      *(_QWORD *)((char *)this + 52) = 49890LL;
      *(_QWORD *)((char *)this + 68) = 49891LL;
      *(_QWORD *)((char *)this + 164) = CCscWorkOfflineTaskDialog::_ProgressCallbackProc;
      *(_QWORD *)((char *)this + 172) = this;
      CCscWorkOfflineTaskDialog::_InitOptionsConfigInfo(this);
    }
  }
  return (unsigned int)Instance;
}
