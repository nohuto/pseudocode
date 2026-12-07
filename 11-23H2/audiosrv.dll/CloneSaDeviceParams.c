/*
 * XREFs of ?CloneSaDeviceParams@@YAJPEBUSaDeviceParams@@PEAPEAU1@@Z
 * Callers:
 *     ?GetSaDeviceParams@CSaDeviceProxy@@UEAAJPEAPEAUSaDeviceParams@@@Z
 *     ?RuntimeClassInitialize@CSaDeviceProxy@@QEAAJPEBUSaDeviceParams@@PEAUEndpointCharacteristicsDescriptor@@PEAUIDeviceGraphObjectsStore@@W4_AUDCLNT_SHAREMODE@@KAEAUSaDeviceResourceParams@@PEBU_GUID@@5@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1?$CAutoPtr@USaDeviceParams@@@ATL@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CloneSaDeviceParams(const struct SaDeviceParams *a1, LPVOID **a2)
{
  LPVOID *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  LPVOID *v7; // rbx
  const unsigned __int16 *v8; // r8
  unsigned __int64 v9; // r9
  int v10; // eax
  void *v11; // rcx
  unsigned int v12; // edi
  __int64 v13; // rax
  __int64 v14; // rbp
  __int64 v15; // rax
  __int64 v16; // rbp
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  LPVOID *v22; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (LPVOID *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0x60uLL);
  }
  else
  {
    v7 = 0LL;
  }
  v22 = v7;
  if ( v7 )
  {
    v8 = *(const unsigned __int16 **)a1;
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( v8[v9] );
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v8, v9, v20, (char **)v7);
    v12 = v10;
    if ( v10 < 0 )
    {
      v19 = 2322LL;
    }
    else
    {
      v13 = *((_QWORD *)a1 + 2);
      if ( !v13 )
      {
LABEL_10:
        v15 = *((_QWORD *)a1 + 3);
        if ( !v15 )
        {
LABEL_13:
          *((_OWORD *)v7 + 4) = *((_OWORD *)a1 + 4);
          *((_OWORD *)v7 + 3) = *((_OWORD *)a1 + 3);
          *((_DWORD *)v7 + 2) = *((_DWORD *)a1 + 2);
          v7[4] = (LPVOID)*((_QWORD *)a1 + 4);
          v7[5] = (LPVOID)*((_QWORD *)a1 + 5);
          *((_OWORD *)v7 + 5) = *((_OWORD *)a1 + 5);
          *a2 = v7;
          return 0LL;
        }
        v16 = *(unsigned __int16 *)(v15 + 16);
        v10 = CTCoAllocPolicy::Alloc(v11, 1, v16 + 18, v7 + 3);
        v12 = v10;
        if ( v10 >= 0 )
        {
          memcpy_0(v7[3], *((const void **)a1 + 3), v16 + 18);
          goto LABEL_13;
        }
        v19 = 2336LL;
        goto LABEL_19;
      }
      v14 = *(unsigned __int16 *)(v13 + 16);
      v10 = CTCoAllocPolicy::Alloc(v11, 1, v14 + 18, v7 + 2);
      v12 = v10;
      if ( v10 >= 0 )
      {
        memcpy_0(v7[2], *((const void **)a1 + 2), v14 + 18);
        goto LABEL_10;
      }
      v19 = 2328LL;
    }
LABEL_19:
    v18 = (unsigned int)v10;
    goto LABEL_20;
  }
  v12 = -2147024882;
  v18 = 2147942414LL;
  v19 = 2320LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v19,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
    (const char *)v18);
  ATL::CAutoPtr<SaDeviceParams>::~CAutoPtr<SaDeviceParams>(&v22);
  return v12;
}
