/*
 * XREFs of ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWrlLightweightHandlerBase::MarshalInterface(
        RTL_SRWLOCK *this,
        IStream *pstm,
        const struct _GUID *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7)
{
  void *v9; // rbx
  __int64 *v12; // rdi
  IUnknown *v13; // rdx
  int StdMarshaler; // edi
  unsigned __int64 Ptr_low; // rax
  unsigned __int64 v16; // rax
  ULONG v17; // r14d
  int v18; // eax
  void *pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h] BYREF
  __int64 v23; // [rsp+58h] [rbp-8h] BYREF

  v9 = 0LL;
  v21 = 0LL;
  v12 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v21,
                      &v23);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v12);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v13, (void **)v12);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = (*(__int64 (__fastcall **)(__int64, IStream *, const struct _GUID *, void *, unsigned int, void *, unsigned int))(*(_QWORD *)v21 + 40LL))(
                     v21,
                     pstm,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7);
    if ( StdMarshaler >= 0 )
    {
      StdMarshaler = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, const struct _GUID *, void *, _QWORD, void *, unsigned int, RTL_SRWLOCK *))this->Ptr
                      + 10))(
                       this,
                       a3,
                       a4,
                       a5,
                       a6,
                       a7,
                       this + 2);
      if ( StdMarshaler >= 0 )
      {
        StdMarshaler = IStream_Write(pstm, &this[2], 4u);
        if ( StdMarshaler >= 0 )
        {
          StdMarshaler = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, __int64 *))pstm->lpVtbl->Seek)(
                           pstm,
                           0LL,
                           1LL,
                           &v23);
          if ( StdMarshaler >= 0 )
          {
            StdMarshaler = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, IStream *, const struct _GUID *, void *, unsigned int, void *, unsigned int))this->Ptr
                            + 11))(
                             this,
                             pstm,
                             a3,
                             a4,
                             a5,
                             a6,
                             a7);
            if ( StdMarshaler >= 0 )
            {
              StdMarshaler = ((__int64 (__fastcall *)(IStream *, _QWORD, __int64, __int64 *))pstm->lpVtbl->Seek)(
                               pstm,
                               0LL,
                               1LL,
                               &v22);
              if ( StdMarshaler >= 0 )
              {
                Ptr_low = LODWORD(this[2].Ptr);
                if ( v22 - v23 <= Ptr_low )
                {
                  if ( v22 - v23 < Ptr_low )
                  {
                    v16 = Ptr_low - (v22 - v23);
                    if ( v16 > 0xFFFFFFFF )
                    {
                      StdMarshaler = -2147024362;
                    }
                    else
                    {
                      v17 = v16;
                      pv = 0LL;
                      if ( is_mul_ok((unsigned int)v16, 1uLL) )
                      {
                        v18 = CTCoAllocPolicy::Alloc((void *)0xFFFFFFFFLL, 1, (unsigned int)v16, &pv);
                        v9 = pv;
                        StdMarshaler = v18;
                        if ( v18 >= 0 )
                        {
                          StdMarshaler = IStream_Write(pstm, pv, v17);
                        }
                      }
                      else
                      {
                        StdMarshaler = -2147024362;
                      }
                      CoTaskMemFree(v9);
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
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
  return (unsigned int)StdMarshaler;
}
