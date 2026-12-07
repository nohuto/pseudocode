/*
 * XREFs of ?GetPointerCaptureInt@CTouchProcessor@@AEAAPEAVCInputDest@@PEAUCPointerCaptureInfo@@PEAH@Z
 * Callers:
 *     ?GetPointerCapture@CTouchProcessor@@AEAAX_KHPEAPEAVCInputDest@@PEAH@Z
 *     ?GetPointerCapture@CTouchProcessor@@QEAAX_KHPEAPEAXPEAH@Z
 * Callees:
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?ReleasePointerCaptureInt@CTouchProcessor@@AEAAXPEAUCPointerCaptureInfo@@@Z
 *     ?TestWindowFlag@CInputDest@@QEBA_NK@Z
 */

struct CInputDest *__fastcall CTouchProcessor::GetPointerCaptureInt(
        struct _KTHREAD **this,
        struct CPointerCaptureInfo *a2,
        int *a3)
{
  CInputDest *v3; // r10
  __int64 v7; // rcx
  CInputDest *v8; // r10

  v3 = (struct CPointerCaptureInfo *)((char *)a2 + 8);
  if ( *((_DWORD *)a2 + 2) && (CInputDest::TestWindowFlag(v3, 1152) || CInputDest::TestWindowFlag(v8, 896)) )
  {
    if ( IS_USERCRIT_OWNED_EXCLUSIVE(v7) )
    {
      CTouchProcessor::ReleasePointerCaptureInt(this, a2);
    }
    if ( a3 )
    {
      *a3 = 0;
    }
    return 0LL;
  }
  else
  {
    if ( a3 )
    {
      *a3 = *((_DWORD *)a2 + 32);
    }
    return (struct CInputDest *)((unsigned __int64)v3 & -(__int64)(*(_DWORD *)v3 != 0));
  }
}
