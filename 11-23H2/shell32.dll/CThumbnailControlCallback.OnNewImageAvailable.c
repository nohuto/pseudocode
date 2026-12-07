/*
 * XREFs of ?OnNewImageAvailable@CThumbnailControlCallback@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@CThumbnailControlHost@@QEAAJXZ
 */

__int64 __fastcall CThumbnailControlCallback::OnNewImageAvailable(CThumbnailControlCallback *this)
{
  CThumbnailControlHost *v1; // rcx

  v1 = (CThumbnailControlHost *)*((_QWORD *)this + 2);
  if ( v1 )
  {
    CThumbnailControlHost::Update(v1);
  }
  return 0LL;
}
