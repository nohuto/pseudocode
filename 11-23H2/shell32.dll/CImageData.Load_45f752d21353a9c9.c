/*
 * XREFs of ?Load@CImageData@@UEAAJPEBGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CImageData::Load(CImageData *this, char *a2)
{
  CImageData *v4; // rsi
  char *v5; // rax
  struct CDecodeStream *v6; // rbx

  if ( *((_DWORD *)this + 18) )
  {
    return 2147680512LL;
  }
  if ( !*(_WORD *)a2 )
  {
    return 2147942487LL;
  }
  v4 = (CImageData *)((char *)this - 8);
  v5 = (char *)operator new(0x238uLL);
  v6 = (struct CDecodeStream *)v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 1) = 0LL;
    *(_QWORD *)v5 = &CDecodeStream::`vftable';
    *((_QWORD *)v5 + 2) = v4;
    *((_DWORD *)v5 + 6) = 1;
    *((_DWORD *)v5 + 140) = 1;
    StringCchCopyW(v5 + 40, 260LL, a2);
  }
  else
  {
    v6 = 0LL;
  }
  return CImageData::_SetDecodeStream(v4, v6);
}
