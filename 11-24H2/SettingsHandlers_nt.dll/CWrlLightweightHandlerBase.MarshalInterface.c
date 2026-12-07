/*
 * XREFs of ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWrlLightweightHandlerBase::MarshalInterface(
        CWrlLightweightHandlerBase *this,
        IStream *pstm,
        const struct _GUID *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7)
{
  IUnknown *v11; // rdx
  int StdMarshaler; // edi
  IStreamVtbl *lpVtbl; // rax
  IStreamVtbl *v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  ULONG v17; // r14d
  void *v18; // rcx
  void *v19; // r9
  int v20; // eax
  void *v22; // [rsp+40h] [rbp-30h] BYREF
  void *v23; // [rsp+48h] [rbp-28h] BYREF
  __int64 v24; // [rsp+50h] [rbp-20h] BYREF
  __int64 v25; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int64 v26; // [rsp+60h] [rbp-10h] BYREF

  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v11, &v22);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = (*(__int64 (__fastcall **)(void *, IStream *, const struct _GUID *, void *, unsigned int, void *, unsigned int))(*(_QWORD *)v22 + 40LL))(
                     v22,
                     pstm,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7);
    if ( StdMarshaler >= 0 )
    {
      StdMarshaler = (*(__int64 (__fastcall **)(CWrlLightweightHandlerBase *, const struct _GUID *, void *, _QWORD, void *, unsigned int, char *))(*(_QWORD *)this + 80LL))(
                       this,
                       a3,
                       a4,
                       a5,
                       a6,
                       a7,
                       (char *)this + 16);
      if ( StdMarshaler >= 0 )
      {
        StdMarshaler = IStream_Write(pstm, (char *)this + 16, 4u);
        if ( StdMarshaler >= 0 )
        {
          lpVtbl = pstm->lpVtbl;
          v25 = 0LL;
          StdMarshaler = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, __int64 *))lpVtbl->Seek)(
                           pstm,
                           0LL,
                           1LL,
                           &v25);
          if ( StdMarshaler >= 0 )
          {
            StdMarshaler = (*(__int64 (__fastcall **)(CWrlLightweightHandlerBase *, IStream *, const struct _GUID *, void *, unsigned int, void *, unsigned int))(*(_QWORD *)this + 88LL))(
                             this,
                             pstm,
                             a3,
                             a4,
                             a5,
                             a6,
                             a7);
            if ( StdMarshaler >= 0 )
            {
              v14 = pstm->lpVtbl;
              v24 = 0LL;
              StdMarshaler = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, __int64 *))v14->Seek)(
                               pstm,
                               0LL,
                               1LL,
                               &v24);
              if ( StdMarshaler >= 0 )
              {
                v15 = *((unsigned int *)this + 4);
                if ( v24 - v25 <= v15 )
                {
                  if ( v24 - v25 < v15 )
                  {
                    v16 = v15 - (v24 - v25);
                    if ( v16 > 0xFFFFFFFF )
                    {
                      StdMarshaler = -2147024362;
                    }
                    else
                    {
                      v26 = 0LL;
                      v23 = 0LL;
                      v17 = v16;
                      StdMarshaler = ULongLongMult((unsigned int)v16, 1uLL, &v26);
                      if ( StdMarshaler >= 0 )
                      {
                        v20 = CTCoAllocPolicy::Alloc(v18, 1, v26, &v23);
                        v19 = v23;
                        StdMarshaler = v20;
                      }
                      if ( StdMarshaler >= 0 )
                      {
                        StdMarshaler = IStream_Write(pstm, v19, v17);
                      }
                      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v23);
                    }
                  }
                }
                else
                {
                  StdMarshaler = -2147467259;
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)StdMarshaler;
}
