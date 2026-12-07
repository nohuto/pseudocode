/*
 * XREFs of MiCaptureImageExceptionValues
 * Callers:
 *     MiConstructLoaderEntry
 * Callees:
 *     DbgPrintEx
 *     RtlClearAllBits
 *     RtlImageNtHeader
 *     RtlMarkExceptionHandlingPages
 *     RtlSetAllBits
 */

void __fastcall MiCaptureImageExceptionValues(__int64 a1)
{
  void *v1; // rbp
  PIMAGE_NT_HEADERS v3; // rax
  RTL_BITMAP *v4; // rdi
  _DWORD *p_Signature; // r14
  unsigned int v6; // esi
  unsigned int v7; // edx
  unsigned __int64 v8; // r8
  unsigned int v9; // r9d
  PRTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-18h]

  v1 = *(void **)(a1 + 48);
  v3 = RtlImageNtHeader(v1);
  v4 = *(RTL_BITMAP **)(a1 + 272);
  p_Signature = &v3->Signature;
  v6 = *(_DWORD *)(a1 + 64) >> 12;
  v4->SizeOfBitMap = v6;
  v4->Buffer = &v4[1].SizeOfBitMap;
  RtlClearAllBits(v4);
  if ( p_Signature[33] > 3u )
  {
    v7 = *(_DWORD *)(a1 + 152);
    v8 = (unsigned __int64)v1 + (unsigned int)p_Signature[40];
    *(_QWORD *)(a1 + 16) = v8;
    v9 = p_Signature[41];
    *(_DWORD *)(a1 + 24) = v9;
    if ( (int)RtlMarkExceptionHandlingPages((unsigned __int64)v1, v7, v8, v9, v4) < 0 )
    {
      LODWORD(BitMapHeader) = v6;
      DbgPrintEx(
        0x66u,
        0,
        "Image %wZ has unrecognized unwind information causing a charge of %u pages\n",
        a1 + 88,
        BitMapHeader);
      RtlSetAllBits(v4);
    }
  }
}
