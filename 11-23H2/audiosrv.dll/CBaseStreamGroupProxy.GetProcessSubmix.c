/*
 * XREFs of ?GetProcessSubmix@CBaseStreamGroupProxy@@UEAAJPEAUProcessSubmixParams@@KPEAPEAUIProcessSubmixProxy@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@AEBVWeakRef@WRL@Microsoft@@@?$vector@VWeakRef@WRL@Microsoft@@V?$allocator@VWeakRef@WRL@Microsoft@@@std@@@std@@QEAAPEAVWeakRef@WRL@Microsoft@@QEAV234@AEBV234@@Z
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIProcessSubmixProxy@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIProcessSubmixProxy@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$AsWeak@UIProcessSubmixProxy@@@WRL@Microsoft@@YAJPEAUIProcessSubmixProxy@@PEAVWeakRef@01@@Z
 *     ??$MakeAndInitialize@VCProcessSubmixProxy@@UIProcessSubmixProxy@@AEAPEAUProcessSubmixParams@@PEAUPROCESS_SUBMIX_DESCRIPTOR@@PEAUIStreamGroupProxy@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIProcessSubmixProxy@@AEAPEAUProcessSubmixParams@@$$QEAPEAUPROCESS_SUBMIX_DESCRIPTOR@@$$QEAPEAUIStreamGroupProxy@@AEAK@Z
 *     ??4?$ComPtr@UIProcessSubmixProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@IEAAKXZ
 *     ?PruneStaleProcessSubmixes@CBaseStreamGroupProxy@@IEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CBaseStreamGroupProxy::GetProcessSubmix(
        CBaseStreamGroupProxy *this,
        struct ProcessSubmixParams *a2,
        __int64 a3,
        struct IProcessSubmixProxy **a4)
{
  _RTL_CRITICAL_SECTION *v6; // rbx
  struct IStreamGroupProxy **i; // rdi
  int v8; // eax
  unsigned int v9; // edi
  __int64 *v10; // rax
  int v11; // eax
  unsigned int v12; // edi
  __int64 *v13; // rdx
  struct IProcessSubmixProxy *v14; // rax
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rcx
  struct IStreamGroupProxy *v17; // rcx
  __int64 v18; // r12
  int v19; // r13d
  CProcessSubmixProxy *v20; // [rsp+20h] [rbp-148h]
  struct IProcessSubmixProxy *v21; // [rsp+30h] [rbp-138h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-130h] BYREF
  const struct tWAVEFORMATEX **v23; // [rsp+40h] [rbp-128h] BYREF
  struct IStreamGroupProxy *v24; // [rsp+48h] [rbp-120h] BYREF
  __int64 *v25; // [rsp+50h] [rbp-118h] BYREF
  struct IProcessSubmixProxy **v26; // [rsp+58h] [rbp-110h]
  _RTL_CRITICAL_SECTION *v27; // [rsp+60h] [rbp-108h]
  _DWORD v28[4]; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v29; // [rsp+80h] [rbp-E8h]
  int v30; // [rsp+88h] [rbp-E0h]
  __int64 v31; // [rsp+90h] [rbp-D8h]
  int v32; // [rsp+98h] [rbp-D0h]
  __int64 v33; // [rsp+A0h] [rbp-C8h]
  __int64 v34; // [rsp+A8h] [rbp-C0h]
  int v35; // [rsp+B0h] [rbp-B8h]
  __int128 v36; // [rsp+B4h] [rbp-B4h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v26 = a4;
  v25 = (__int64 *)a2;
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 152);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
  v27 = v6;
  if ( (*(unsigned __int8 (__fastcall **)(CBaseStreamGroupProxy *))(*(_QWORD *)this + 192LL))(this) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      422LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)0x80070057LL);
    if ( v6 )
    {
      LeaveCriticalSection(v6);
    }
    return 2147942487LL;
  }
  else
  {
    CBaseStreamGroupProxy::PruneStaleProcessSubmixes(this);
    v21 = 0LL;
    for ( i = (struct IStreamGroupProxy **)*((_QWORD *)this + 27); i != *((struct IStreamGroupProxy ***)this + 28); ++i )
    {
      v17 = *i;
      v24 = v17;
      if ( v17 )
      {
        (*(void (__fastcall **)(struct IStreamGroupProxy *))(*(_QWORD *)v17 + 8LL))(v17);
      }
      v22 = 0LL;
      if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>(&v24, (__int64 *)&v22) >= 0 && v22 )
      {
        v23 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IInspectable>::As<IProcessSubmixProxy>(&v22, (__int64 *)&v23) >= 0 )
        {
          v18 = *(_QWORD *)a2;
          v19 = (*(__int64 (__fastcall **)(const struct tWAVEFORMATEX **))&(*v23)[8].wFormatTag)(v23);
          if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v18 + 40LL))(v18) == v19
            && *((_BYTE *)a2 + 8) == (*(unsigned __int8 (__fastcall **)(const struct tWAVEFORMATEX **))&(*v23)[8].cbSize)(v23) )
          {
            Microsoft::WRL::ComPtr<IProcessSubmixProxy>::operator=((__int64 *)&v21, (__int64 *)&v23);
            Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v23);
            Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v22);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v24);
            break;
          }
        }
        Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v23);
      }
      Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v22);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v24);
    }
    if ( v21 )
    {
      goto LABEL_10;
    }
    memset_0(v28, 0, 0xA8uLL);
    v28[0] = *(_DWORD *)(*((_QWORD *)a2 + 2) + 8LL);
    v28[1] = 0;
    v31 = **((_QWORD **)a2 + 2);
    v28[2] = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 16LL) + 18;
    v29 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL);
    v32 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 16LL) + 18;
    v33 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL);
    v34 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 24LL);
    v35 = 0;
    v36 = *(_OWORD *)(*((_QWORD *)a2 + 2) + 32LL);
    v30 = *(unsigned __int8 *)(*((_QWORD *)a2 + 2) + 50LL);
    v24 = this;
    v23 = (const struct tWAVEFORMATEX **)v28;
    Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v21);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CProcessSubmixProxy,IProcessSubmixProxy,ProcessSubmixParams * &,PROCESS_SUBMIX_DESCRIPTOR *,IStreamGroupProxy *,unsigned long &>(
           &v21,
           (const struct ProcessSubmixParams **)&v25,
           &v23,
           &v24,
           v20);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        460LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v21);
      if ( v6 )
      {
        LeaveCriticalSection(v6);
      }
      return v9;
    }
    else
    {
      v22 = 0LL;
      v25 = (__int64 *)&v22;
      v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v25);
      v11 = Microsoft::WRL::AsWeak<IProcessSubmixProxy>((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v21, v10);
      v12 = v11;
      if ( v11 >= 0 )
      {
        v13 = (__int64 *)*((_QWORD *)this + 28);
        if ( v13 == *((__int64 **)this + 29) )
        {
          std::vector<Microsoft::WRL::WeakRef>::_Emplace_reallocate<Microsoft::WRL::WeakRef const &>(
            (__int64)this + 216,
            v13,
            (__int64 *)&v22);
        }
        else
        {
          v16 = v22;
          *v13 = (__int64)v22;
          if ( v16 )
          {
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v16)[1])(v16);
          }
          *((_QWORD *)this + 28) += 8LL;
        }
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v22);
LABEL_10:
        v14 = v21;
        v21 = 0LL;
        *v26 = v14;
        Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v21);
        if ( v6 )
        {
          LeaveCriticalSection(v6);
        }
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        464LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v22);
      Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v21);
      if ( v6 )
      {
        LeaveCriticalSection(v6);
      }
      return v12;
    }
  }
}
