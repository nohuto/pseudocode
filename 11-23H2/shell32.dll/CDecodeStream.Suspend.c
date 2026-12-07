/*
 * XREFs of ?Suspend@CDecodeStream@@QEAAJXZ
 * Callers:
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z
 *     ?Decode@CImageData@@UEAAJKKK@Z
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z
 * Callees:
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDecodeStream::Suspend(CDecodeStream *this)
{
  __int64 *v1; // rbx
  __int64 v2; // r11
  int v3; // edx

  if ( *((_WORD *)this + 20)
    && (v1 = (__int64 *)((char *)this + 8), (v2 = *((_QWORD *)this + 1)) != 0)
    && *((_DWORD *)this + 140) )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, char *))(*(_QWORD *)v2 + 40LL))(
           v2,
           0LL,
           1LL,
           (char *)this + 32);
    if ( v3 >= 0 )
    {
      SafeRelease<IStream>(v1);
      return 0;
    }
  }
  else
  {
    return 1;
  }
  return (unsigned int)v3;
}
