/*
 * XREFs of MiFillPerSessionProtos
 * Callers:
 *     MiAllocatePerSessionProtos
 * Callees:
 *     KeBugCheckEx
 *     KeCopyPrivilegedPage
 *     MiAllocateDriverPage
 *     MiCopyPage
 *     MiGetControlAreaPartition
 *     MiGetNextPageColor
 *     MiGetPage
 *     MiInitializePageColorBase
 *     MiInitializeProtoPfn
 *     MiMapSinglePage
 *     MiMarkPfnVerified
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePtes
 *     MiRelocateImagePfn
 *     MiReservePtes
 *     MiReturnPfnReferenceCount
 *     MiWaitForFreePage
 *     MiWritePteShadow
 */

__int64 __fastcall MiFillPerSessionProtos(
        __int64 *a1,
        __int64 a2,
        struct _MDL *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        __int128 *a8,
        __int128 *a9)
{
  __int64 v9; // r15
  unsigned int v11; // r14d
  __int64 *v12; // r11
  __int64 v14; // r8
  _QWORD *v15; // r13
  __int64 DriverPage; // rsi
  int v17; // r9d
  unsigned int NextPageColor; // edi
  unsigned int i; // edx
  __int128 *v20; // rdi
  int v21; // eax
  unsigned __int64 v22; // rdi
  int v23; // eax
  int v24; // [rsp+28h] [rbp-70h]
  unsigned int v25; // [rsp+40h] [rbp-58h]
  unsigned int v26; // [rsp+44h] [rbp-54h]
  unsigned __int64 v27; // [rsp+48h] [rbp-50h]
  __int64 ControlAreaPartition; // [rsp+50h] [rbp-48h]
  LIST_ENTRY v29; // [rsp+58h] [rbp-40h] BYREF
  __int64 v31; // [rsp+A8h] [rbp+10h]

  v25 = 0;
  v9 = 0LL;
  v26 = 0;
  v11 = a4;
  v12 = a1;
  v29 = 0LL;
  if ( !a8 )
  {
    if ( a7 )
    {
      v26 = a4;
      v9 = MiReservePtes((__int64)&qword_140C69A00, a4);
      if ( !v9 )
      {
        return 3221225626LL;
      }
    }
    MiInitializePageColorBase(0LL, 0, &v29);
  }
  ControlAreaPartition = MiGetControlAreaPartition((__int64)v12);
  v15 = (_QWORD *)ControlAreaPartition;
  if ( v11 )
  {
    v31 = v14 - (_QWORD)a3;
    while ( 1 )
    {
      if ( a8 )
      {
        DriverPage = MiAllocateDriverPage((__int64)v15, a5, 0);
      }
      else
      {
        NextPageColor = MiGetNextPageColor((__int64)&v29);
        for ( i = NextPageColor; ; i = NextPageColor )
        {
          DriverPage = MiGetPage((__int64)v15, i, 0);
          if ( DriverPage != -1 )
          {
            break;
          }
          MiWaitForFreePage(v15);
        }
      }
      MiInitializeProtoPfn(DriverPage, (unsigned __int64 *)((char *)a3 + v31), a5, v17);
      if ( !a8 )
      {
        break;
      }
      v20 = a9;
      v21 = KeCopyPrivilegedPage(DriverPage, a9, (__int64)a3->Next, a8, 0LL, 0);
      if ( v21 < 0 )
      {
        KeBugCheckEx(0x1Au, 0x5150AuLL, (ULONG_PTR)a3->Next, DriverPage, v21);
      }
      MiMarkPfnVerified(48 * DriverPage - 0x220000000000LL, 0);
LABEL_29:
      ++a6;
      a3 = (struct _MDL *)((char *)a3 + 8);
      --v11;
      if ( a8 )
      {
        *(_QWORD *)a8 += 4096LL;
        *(_QWORD *)v20 += 4096LL;
      }
      if ( !v11 )
      {
        goto LABEL_34;
      }
      v15 = (_QWORD *)ControlAreaPartition;
    }
    MiCopyPage(DriverPage, (ULONG_PTR)a3->Next, 72);
    if ( !a7 )
    {
LABEL_28:
      MiReturnPfnReferenceCount(48 * DriverPage - 0x220000000000LL);
      v20 = a9;
      goto LABEL_29;
    }
    v27 = v9 + 8LL * v25++;
    MiMapSinglePage((__int64)(v27 << 25) >> 16, DriverPage, 0x40000000, 0);
    MiRelocateImagePfn(a1, (__int64)(v27 << 25) >> 16, a6, DriverPage, a7, v24, 37);
    v22 = ZeroPte;
    if ( MiPteInShadowRange(v27) )
    {
      if ( MiPteHasShadow() )
      {
        v23 = 1;
        if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
        {
          v22 = ZeroPte | 0x8000000000000000uLL;
        }
        goto LABEL_26;
      }
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
        && (ZeroPte & 1) != 0 )
      {
        v22 = ZeroPte | 0x8000000000000000uLL;
      }
    }
    v23 = 0;
LABEL_26:
    *(_QWORD *)v27 = v22;
    if ( v23 )
    {
      MiWritePteShadow(v27);
    }
    goto LABEL_28;
  }
LABEL_34:
  if ( v9 )
  {
    MiReleasePtes((__int64)&qword_140C69A00, v9, v26);
  }
  return 0LL;
}
