/*
 * XREFs of ?UpdateActiveStreamCount@CProcessSubmixProxy@@IEAAXH@Z
 * Callers:
 *     ?OnConnectedToStream@CProcessSubmixProxy@@UEAAJPEAUIAudioStreamInfo@@@Z
 *     ?OnDisconnectedFromStream@CProcessSubmixProxy@@UEAAJPEAUIAudioStreamInfo@@@Z
 *     ?OnStreamStarted@CProcessSubmixProxy@@UEAAJPEAUIStreamInstance@@@Z
 *     ?OnStreamStopped@CProcessSubmixProxy@@UEAAJPEAUIStreamInstance@@@Z
 *     ?StartStream@CProcessSubmixProxy@@UEAAJ_K@Z
 *     ?StopStream@CProcessSubmixProxy@@UEAAJ_K@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CProcessSubmixProxy::UpdateActiveStreamCount(__int64 this, int a2)
{
  int v3; // ecx
  int v4; // eax

  v3 = *(_DWORD *)(this + 128);
  v4 = v3 + a2;
  *(_DWORD *)(this + 128) = v3 + a2;
  if ( v3 )
  {
    if ( v3 == 1 && !v4 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(this + 200) + 368LL))(
        *(_QWORD *)(this + 200),
        (this + 8) & -(__int64)(this != 0),
        **(_QWORD **)(this + 200),
        -this);
    }
  }
  else if ( v4 == 1 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(this + 200) + 360LL))(
      *(_QWORD *)(this + 200),
      (this + 8) & -(__int64)(this != 0),
      **(_QWORD **)(this + 200),
      -this);
  }
}
