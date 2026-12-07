/*
 * XREFs of ?QueryGlyphMetricsPlusBits@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAPEAU_GLYPHDATA@@PEAPEAU_GLYPHBITS@@@Z
 * Callers:
 *     ?bInsertGlyphbitsLookaside@RFONTOBJ@@QEAAHPEAU_GLYPHPOS@@K@Z
 *     xInsertGlyphbitsRFONTOBJ
 *     xInsertMetricsPlusRFONTOBJ
 * Callees:
 *     ??0ATTACHOBJ@@QEAA@PEAVPFFOBJ@@@Z
 *     ??1ATTACHOBJ@@QEAA@XZ
 *     ?UmfdClientSendAndWaitForCompletion@@YAJW4FontDriverType@@PEAVFontDriverDdiRequest@@@Z
 *     ?ValidateGlyphDataAndBitmap@@YA_NJKPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall PFFOBJ::QueryGlyphMetricsPlusBits(
        PFFOBJ *this,
        struct DHPDEV__ *a2,
        struct _FONTOBJ *a3,
        int a4,
        unsigned int a5,
        struct _GLYPHDATA **a6,
        struct _GLYPHBITS **a7)
{
  __int64 v11; // rbx
  unsigned int v13; // edi
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // ecx
  _SLIST_ENTRY v17; // [rsp+38h] [rbp-91h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+48h] [rbp-81h]
  __int64 v19; // [rsp+50h] [rbp-79h]
  char v20; // [rsp+58h] [rbp-71h]
  struct DHPDEV__ *v21; // [rsp+60h] [rbp-69h]
  int v22; // [rsp+68h] [rbp-61h]
  int v23; // [rsp+6Ch] [rbp-5Dh]
  struct _FONTOBJ *v24; // [rsp+70h] [rbp-59h]
  __int128 v25; // [rsp+78h] [rbp-51h]
  unsigned int v26; // [rsp+88h] [rbp-41h]
  int v27; // [rsp+8Ch] [rbp-3Dh]
  struct _GLYPHDATA **v28; // [rsp+90h] [rbp-39h]
  struct _GLYPHBITS **v29; // [rsp+98h] [rbp-31h]
  __int64 v30; // [rsp+A0h] [rbp-29h]
  __int128 v31; // [rsp+A8h] [rbp-21h]
  __int64 v32; // [rsp+B8h] [rbp-11h]
  _BYTE v33[16]; // [rsp+C8h] [rbp-1h] BYREF
  __int128 ThreadInformation; // [rsp+D8h] [rbp+Fh] BYREF

  v11 = *(_QWORD *)(*(_QWORD *)this + 88LL);
  if ( v11 != *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(this) + 32) + 23448LL) )
  {
    return 0xFFFFFFFFLL;
  }
  ATTACHOBJ::ATTACHOBJ((ATTACHOBJ *)v33, this);
  *((_DWORD *)&v17.Next + 2) = 2;
  CurrentThread = KeGetCurrentThread();
  v20 = 0;
  ThreadInformation = 0LL;
  if ( ZwQueryInformationThread(
         (HANDLE)0xFFFFFFFFFFFFFFFELL,
         ThreadCounterProfiling|ThreadAmILastThread,
         &ThreadInformation,
         0x10u,
         0LL) >= 0 )
  {
    v19 = ThreadInformation;
    v20 = 1;
  }
  v30 = 0LL;
  v32 = 0LL;
  v17.Next = (_SLIST_ENTRY *)&QueryGlyphMetricsPlusBitsRequest::`vftable';
  v13 = -1;
  v28 = a6;
  v26 = a5;
  v29 = a7;
  v31 = 0LL;
  v21 = a2;
  v22 = 1;
  v24 = a3;
  v23 = a4;
  v25 = 0LL;
  v27 = -1;
  v14 = UmfdClientSendAndWaitForCompletion(*(unsigned int *)(a3->iFile + 8), &v17);
  v15 = v27;
  if ( v14 < 0 )
  {
    v15 = -1;
  }
  if ( ValidateGlyphDataAndBitmap(v15, 1, (int *)&(*a7)->ptlOrigin) )
  {
    v13 = v16;
  }
  ATTACHOBJ::~ATTACHOBJ((ATTACHOBJ *)v33);
  return v13;
}
