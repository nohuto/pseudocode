/*
 * XREFs of ??1Keyframe@KeyframeSequence@@QEAA@XZ
 * Callers:
 *     ?RemoveAllKeyFrames@KeyframeSequence@@AEAAXXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall KeyframeSequence::Keyframe::~Keyframe(KeyframeSequence::Keyframe *this)
{
  __int64 v2; // rcx
  volatile signed __int32 *v3; // rcx

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    *((_QWORD *)this + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    *((_QWORD *)this + 1) = 0LL;
    CMILRefCountBaseT<IMILRefCount>::InternalRelease(v3);
  }
}
