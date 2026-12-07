/*
 * XREFs of ?_GetDisplayedImage@CImageData@@AEAAJXZ
 * Callers:
 *     ?NextFrame@CImageData@@UEAAJXZ
 *     ?NextPage@CImageData@@UEAAJXZ
 *     ?PrevPage@CImageData@@UEAAJXZ
 *     ?SelectPage@CImageData@@UEAAJK@Z
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ
 */

__int64 __fastcall CImageData::_GetDisplayedImage(CImageData *this)
{
  __int64 result; // rax
  __int64 v2; // rcx
  __int64 v3; // rbx
  const struct _GUID *v4; // rdx
  int active; // eax

  result = CImageData::_EnsureImage(this);
  if ( (int)result >= 0 )
  {
    v3 = *(_QWORD *)(v2 + 104);
    v4 = &FrameDimensionTime;
    if ( !*(_DWORD *)(v2 + 128) )
    {
      v4 = &FrameDimensionPage;
    }
    active = GdipImageSelectActiveFrame(*(_QWORD *)(v3 + 8), (__int64)v4, *(unsigned int *)(v2 + 164));
    if ( active )
    {
      *(_DWORD *)(v3 + 16) = active;
    }
    else
    {
      active = 0;
    }
    return active != 0 ? 0x80004005 : 0;
  }
  return result;
}
