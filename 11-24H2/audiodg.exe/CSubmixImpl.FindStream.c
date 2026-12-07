/*
 * XREFs of ?FindStream@CSubmixImpl@@IEAAPEAUIStreamInstanceInternal@@_K@Z
 * Callers:
 *     ?DestroyExclusiveModeStream@CStreamGroup@@UEAAJ_K@Z
 *     ?GetStreamVpo@CSubmixImpl@@UEAAJ_KIPEAUIAudioProtectedOutputController@@PEAPEAUIAudioVirtualProtectedOutput@@@Z
 *     ?OnStreamStarted@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     ?OnStreamStopped@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
struct IStreamInstanceInternal *__fastcall CSubmixImpl::FindStream(CSubmixImpl *this, __int64 a2)
{
  _QWORD *v3; // rdi
  __int64 v4; // rbx

  v3 = (_QWORD *)*((_QWORD *)this + 9);
  while ( 1 )
  {
    if ( !v3 )
    {
      return 0LL;
    }
    v4 = v3[2];
    v3 = (_QWORD *)*v3;
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    }
    if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 88LL))(v4) == a2 )
    {
      break;
    }
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (struct IStreamInstanceInternal *)v4;
}
