/*
 * XREFs of ?Create@CAudioMediaType@@SAJPEBUtWAVEFORMATEX@@IPEAPEAUIAudioMediaType@@MH@Z
 * Callers:
 *     CreateAudioMediaType
 *     CreateAudioMediaType_Unsafe
 *     CreateAudioMediaTypeFromUncompressedAudioFormat
 * Callees:
 *     ??1CAudioMediaType@@MEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?QueryInterface@CAudioMediaType@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?SetAudioFormat@CAudioMediaType@@IEAAJPEBUtWAVEFORMATEX@@IH@Z
 */

__int64 __fastcall CAudioMediaType::Create(
        const struct tWAVEFORMATEX *a1,
        unsigned int a2,
        struct IAudioMediaType **a3,
        float a4,
        int a5)
{
  float *v9; // rax
  float *v10; // rbx
  int Interface; // edi

  if ( !a3 )
  {
    return 2147942487LL;
  }
  *a3 = 0LL;
  v9 = (float *)operator new(0x20uLL);
  v10 = v9;
  if ( v9 )
  {
    v9[2] = 0.0;
    *((_QWORD *)v9 + 2) = 0LL;
    v9[3] = 0.0;
    v9[6] = 0.0;
    *(_QWORD *)v9 = &CAudioMediaType::`vftable';
    if ( !a1 || (Interface = CAudioMediaType::SetAudioFormat((void **)v9, a1, a2, a5), Interface >= 0) )
    {
      v10[6] = a4;
      Interface = CAudioMediaType::QueryInterface(
                    (CAudioMediaType *)v10,
                    &GUID_4e997f73_b71f_4798_873b_ed7dfcf15b4d,
                    (void **)a3);
      if ( Interface >= 0 )
      {
        return (unsigned int)Interface;
      }
    }
    CAudioMediaType::~CAudioMediaType((void **)v10);
    operator delete(v10);
  }
  else
  {
    Interface = -2147024882;
  }
  *a3 = 0LL;
  return (unsigned int)Interface;
}
