/*
 * XREFs of ?Create@CProtectedOutputController@@SAJPEAVCAudioDeviceGraph@@PEAPEAV1@@Z
 * Callers:
 *     ?GetProtectedOutputController@CAudioDeviceGraph@@UEAAJIPEAPEAUIAudioProtectedOutputController@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CProtectedOutputController::Create(
        struct CAudioDeviceGraph *a1,
        struct CProtectedOutputController **a2)
{
  _QWORD *v4; // rax

  v4 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v4 )
  {
    return 2147942414LL;
  }
  v4[1] = a1;
  *v4 = &CProtectedOutputController::`vftable';
  v4[2] = 0LL;
  v4[3] = 0LL;
  v4[4] = 0LL;
  v4[5] = 0LL;
  v4[6] = 0LL;
  *((_DWORD *)v4 + 14) = 10;
  *((_DWORD *)v4 + 16) = 0;
  *a2 = (struct CProtectedOutputController *)v4;
  return 0LL;
}
