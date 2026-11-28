/*
 * XREFs of ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x180213970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180028474 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180034478 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180053ACC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180213CE4 (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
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
  const struct _GUID *v11; // rdx
  HRESULT StdMarshaler; // ebx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  ULONG v15; // esi
  void *v16; // rcx
  void *v17; // r9
  HRESULT v18; // eax
  void *v20; // [rsp+40h] [rbp-30h] BYREF
  void *v21; // [rsp+48h] [rbp-28h] BYREF
  __int64 v22; // [rsp+50h] [rbp-20h] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int64 v24; // [rsp+60h] [rbp-10h] BYREF

  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v11, &v20);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = (*(__int64 (__fastcall **)(void *, IStream *, const struct _GUID *, void *, unsigned int, void *, unsigned int))(*(_QWORD *)v20 + 40LL))(
                     v20,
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
          StdMarshaler = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, __int64 *))pstm->Seek)(
                           pstm,
                           0LL,
                           1LL,
                           &v23);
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
              StdMarshaler = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, __int64 *))pstm->Seek)(
                               pstm,
                               0LL,
                               1LL,
                               &v22);
              if ( StdMarshaler >= 0 )
              {
                v13 = *((unsigned int *)this + 4);
                if ( v22 - v23 <= v13 )
                {
                  if ( v22 - v23 < v13 )
                  {
                    v14 = v13 - (v22 - v23);
                    if ( v14 > 0xFFFFFFFF )
                    {
                      StdMarshaler = -2147024362;
                    }
                    else
                    {
                      v21 = 0LL;
                      v15 = v14;
                      StdMarshaler = ULongLongMult((unsigned int)v14, 1uLL, &v24);
                      if ( StdMarshaler >= 0 )
                      {
                        v18 = CTCoAllocPolicy::Alloc(v16, 1, v24, &v21);
                        v17 = v21;
                        StdMarshaler = v18;
                      }
                      if ( StdMarshaler >= 0 )
                        StdMarshaler = IStream_Write(pstm, v17, v15);
                      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v21);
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return (unsigned int)StdMarshaler;
}
