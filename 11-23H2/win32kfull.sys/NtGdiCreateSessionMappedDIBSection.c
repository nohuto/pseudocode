/*
 * XREFs of NtGdiCreateSessionMappedDIBSection
 * Callers:
 *     <none>
 * Callees:
 *     ?bCaptureBitmapInfo@@YAHPEAUtagBITMAPINFO@@KIPEAPEAU1@@Z
 *     ?GreCreateDIBitmapReal@@YAPEAUHBITMAP__@@PEAUHDC__@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 *     GreGetBitmapBitsSize
 */

__int64 __fastcall NtGdiCreateSessionMappedDIBSection(
        __int64 a1,
        void *a2,
        int a3,
        struct tagBITMAPINFO *a4,
        unsigned int a5,
        size_t Size,
        char a7,
        __int64 a8)
{
  __int64 DIBitmapReal; // rsi
  unsigned int *QuadPart; // rdi
  unsigned int BitmapBitsSize; // eax
  KPROCESSOR_MODE CurrentThreadPreviousMode; // al
  NTSTATUS v15; // eax
  NTSTATUS v16; // r15d
  PVOID v17; // r12
  ULONG v19; // ecx
  LARGE_INTEGER SectionOffset; // [rsp+60h] [rbp-78h] BYREF
  PVOID MappedBase; // [rsp+68h] [rbp-70h] BYREF
  ULONG_PTR ViewSize; // [rsp+70h] [rbp-68h] BYREF
  __int64 v23; // [rsp+78h] [rbp-60h]
  __int64 v24; // [rsp+80h] [rbp-58h]
  _QWORD v25[3]; // [rsp+88h] [rbp-50h] BYREF
  __int16 v26; // [rsp+A0h] [rbp-38h]
  PVOID Section; // [rsp+E8h] [rbp+10h] BYREF
  int v29; // [rsp+F0h] [rbp+18h]

  v29 = a3;
  Section = a2;
  DIBitmapReal = 0LL;
  ViewSize = 0LL;
  SectionOffset.QuadPart = 0LL;
  MappedBase = 0LL;
  if ( !a2 || !a4 )
  {
    v19 = 87;
    goto LABEL_21;
  }
  if ( PsGetCurrentProcessId() != (HANDLE)gpidLogon )
  {
    v19 = 5;
LABEL_21:
    EngSetLastError(v19);
    return 0LL;
  }
  bCaptureBitmapInfo(a4, a5, (unsigned int)Size, (const struct tagBITMAPINFO **)&SectionOffset);
  QuadPart = (unsigned int *)SectionOffset.QuadPart;
  if ( SectionOffset.QuadPart )
  {
    BitmapBitsSize = GreGetBitmapBitsSize((struct tagBITMAPINFO *)SectionOffset.QuadPart);
    v24 = BitmapBitsSize;
    ViewSize = BitmapBitsSize;
    if ( BitmapBitsSize )
    {
      SectionOffset.QuadPart = a3 & 0xFFFF0000;
      v23 = (unsigned __int16)a3;
      ViewSize = BitmapBitsSize + (unsigned __int64)(unsigned __int16)a3;
      CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode(BitmapBitsSize);
      Section = 0LL;
      v15 = ObReferenceObjectByHandle(a2, 4u, MmSectionObjectType, CurrentThreadPreviousMode, &Section, 0LL);
      v16 = v15;
      v17 = Section;
      if ( v15 < 0 )
      {
        EngSetLastError(v15);
      }
      else
      {
        v16 = MmMapViewInSessionSpaceEx(Section, &MappedBase, &ViewSize, &SectionOffset, 0LL);
        ObfDereferenceObject(v17);
        v17 = 0LL;
      }
      if ( v16 < 0 )
      {
        EngSetLastError(v16);
      }
      else
      {
        v25[0] = (char *)MappedBase + v23;
        v25[1] = v24;
        v25[2] = 0LL;
        v26 = 0;
        DIBitmapReal = GreCreateDIBitmapReal(
                         a1,
                         2u,
                         (__int64)v25,
                         QuadPart,
                         a5,
                         Size,
                         (__int64)a2,
                         a3,
                         0LL,
                         a7 & 4 | 0xAu,
                         a8,
                         0LL);
      }
      if ( !DIBitmapReal )
      {
        EngSetLastError(0x57u);
        if ( MappedBase )
        {
          MmUnmapViewInSessionSpace(MappedBase);
        }
        if ( v17 )
        {
          ObfDereferenceObject(v17);
        }
      }
    }
    FreeThreadBufferWithTag((__int64)QuadPart);
  }
  return DIBitmapReal;
}
