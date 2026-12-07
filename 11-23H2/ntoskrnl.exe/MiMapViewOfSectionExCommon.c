/*
 * XREFs of MiMapViewOfSectionExCommon
 * Callers:
 *     MmMapViewOfSectionEx
 *     NtMapViewOfSectionEx
 *     PspMapView
 * Callees:
 *     DbgkMapViewOfSection
 *     EtwTiLogMapExecView
 *     memset
 *     MiCaptureAllocateMapExtendedParameters
 *     MiMapExParametersInitialize
 *     MiMapParametersInitialize
 *     MiMapViewOfSection
 *     MiMapViewOfSectionCommon
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall MiMapViewOfSectionExCommon(
        void *a1,
        __int64 a2,
        int a3,
        __int64 *a4,
        _QWORD *a5,
        _QWORD *a6,
        int a7,
        int a8,
        unsigned __int64 *Address,
        ULONGLONG ullMultiplicand,
        int a11,
        __int64 a12,
        char a13,
        int a14)
{
  __int64 result; // rax
  int MapExtendedParameters; // ebx
  __int64 v19; // r9
  void *v20; // [rsp+20h] [rbp-168h]
  int v21[2]; // [rsp+28h] [rbp-160h]
  __int64 v22[2]; // [rsp+50h] [rbp-138h] BYREF
  __int128 v23; // [rsp+60h] [rbp-128h] BYREF
  PVOID Object[2]; // [rsp+70h] [rbp-118h]
  int v25; // [rsp+80h] [rbp-108h]
  __int64 v26[16]; // [rsp+90h] [rbp-F8h] BYREF
  _QWORD v27[15]; // [rsp+110h] [rbp-78h] BYREF

  memset(v26, 0, sizeof(v26));
  *(_OWORD *)v22 = 0LL;
  v23 = 0LL;
  *(_OWORD *)Object = 0LL;
  memset(v27, 0, 0x48uLL);
  result = MiMapViewOfSectionCommon(a2, a1, a3, a4, (unsigned __int64)a6, (unsigned __int64)a5, a8, 0, a13, v22, 0LL);
  if ( (int)result < 0 )
  {
    if ( v22[0] )
    {
      ++dword_140C6805C;
    }
    else
    {
      ++dword_140C68058;
    }
    return result;
  }
  MapExtendedParameters = MiCaptureAllocateMapExtendedParameters(Address, (unsigned int)ullMultiplicand, a13, 102, v27);
  if ( MapExtendedParameters < 0 )
  {
LABEL_12:
    if ( MapExtendedParameters >= 0 )
    {
      goto LABEL_13;
    }
    goto LABEL_22;
  }
  if ( (v27[7] & 0xFFFFFFFFFFFFFF1FuLL) == 0 )
  {
    MapExtendedParameters = MiMapParametersInitialize(
                              v26,
                              (__int64)Object[0],
                              (__int64)Object[1],
                              v22[0],
                              v22[1],
                              a7,
                              a8,
                              0LL);
    if ( MapExtendedParameters >= 0 )
    {
      MapExtendedParameters = MiMapExParametersInitialize((__int64)v26, v22, (__int64)v27);
      if ( MapExtendedParameters >= 0 )
      {
        HIDWORD(v26[8]) = a11;
        v26[9] = a12;
        LODWORD(v26[8]) |= a14;
        MapExtendedParameters = MiMapViewOfSection(
                                  (__int64)Object[0],
                                  (__int64)v26,
                                  (void **)v22,
                                  0LL,
                                  (unsigned int *)&v23,
                                  1,
                                  0);
        v25 = MapExtendedParameters;
        if ( MapExtendedParameters >= 0 )
        {
          if ( (v26[7] & 0x400000000LL) != 0 )
          {
            DbgkMapViewOfSection((_KPROCESS *)Object[1], (__int64)Object[0], (void *)v22[0], v19, (int)v20, 0, 0);
          }
          if ( (*((_DWORD *)Object[0] + 14) & 0x20) == 0 && (BYTE8(v23) & 2) != 0 )
          {
            v21[0] = a8;
            LODWORD(v20) = a7;
            EtwTiLogMapExecView((__int64)Object[1], a13, v22[0], v22[1], v20, *(_QWORD *)v21);
          }
          *a4 = v22[0];
          *a6 = v26[3];
          if ( a5 )
          {
            *a5 = v23;
          }
        }
      }
    }
    goto LABEL_12;
  }
  MapExtendedParameters = -1073741811;
LABEL_22:
  if ( v22[0] )
  {
    ++dword_140C6805C;
  }
  else
  {
    ++dword_140C68058;
  }
LABEL_13:
  if ( !a3 )
  {
    ObfDereferenceObject(Object[0]);
    ObfDereferenceObjectWithTag(Object[1], 'wVmM');
  }
  return (unsigned int)MapExtendedParameters;
}
