/*
 * XREFs of ?Suspend@CDecodeStream@@QEAAJXZ @ 0x1803BF18C
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x1803BD120 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x1803BD680 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1803BED60 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x1803BFADC (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z @ 0x1800D5214 (--$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
