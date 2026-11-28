/*
 * XREFs of ?Clear@ProcessInformation@wer@@QEAAXXZ @ 0x18012392C
 * Callers:
 *     WerpLaunchAeDebug @ 0x18008D64C (WerpLaunchAeDebug.c)
 * Callees:
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 */

void __fastcall wer::ProcessInformation::Clear(wer::ProcessInformation *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)this;
  if ( v2 )
    CloseHandle(v2);
  v3 = (void *)*((_QWORD *)this + 1);
  if ( v3 )
    CloseHandle(v3);
  *(_OWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
}
