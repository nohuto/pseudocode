/*
 * XREFs of ?SetMasterVolumeLevel@CVolumeControlBase@@UEAAJMPEBU_GUID@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??A?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAAEAVCVolumeUnit@@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@AudioSrvVolumeTelemetry@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVolumeControlBase::SetMasterVolumeLevel(
        CVolumeControlBase *this,
        float a2,
        const struct _GUID *a3,
        int *a4)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  unsigned __int64 v8; // rdx
  __int64 v9; // rax
  float v10; // xmm10_4
  float v11; // xmm9_4
  int v12; // xmm11_4
  float *v13; // rax
  int v14; // r14d
  float v15; // xmm8_4
  float *v16; // rax
  float v17; // xmm6_4
  float *v18; // rax
  float v19; // xmm6_4
  __int64 v20; // rax
  float *v21; // rax
  float *v22; // rax
  unsigned int v23; // esi
  float i; // xmm9_4
  float *v25; // rax
  float v26; // xmm6_4
  float *v27; // rax
  int v28; // eax
  unsigned int v29; // ebx
  __int64 v30; // r9
  __int64 v31; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v34; // [rsp+B0h] [rbp+8h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v8 = *((unsigned int *)this + 28);
  v34 = v4;
  v9 = ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[]((_QWORD *)this + 10, v8);
  v10 = *(float *)(v9 + 8);
  v11 = *(float *)(v9 + 12);
  v12 = *(_DWORD *)(v9 + 16);
  if ( v10 > a2 || a2 > v11 )
  {
    v31 = 581LL;
    goto LABEL_20;
  }
  v13 = (float *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                   (_QWORD *)this + 10,
                   *((unsigned int *)this + 28));
  v14 = 1;
  v15 = fmaxf(v13[2], fminf(v13[3], v13[1]));
  if ( v15 == a2 )
  {
    goto LABEL_13;
  }
  v16 = (float *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                   (_QWORD *)this + 10,
                   *((unsigned int *)this + 28));
  v17 = fmaxf(v16[2], fminf(v16[3], v16[1]));
  AudioSrvVolumeTelemetry::Update((CVolumeControlBase *)((char *)this + 136));
  *((float *)this + 52) = v17;
  *((float *)this + 53) = v10;
  *((float *)this + 54) = v11;
  *((_DWORD *)this + 55) = v12;
  v18 = (float *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                   (_QWORD *)this + 10,
                   *((unsigned int *)this + 28));
  v19 = fmaxf(v18[2], fminf(v18[3], v18[1]));
  v20 = ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
          (_QWORD *)this + 10,
          *((unsigned int *)this + 28));
  if ( *(float *)(v20 + 8) > a2 || a2 > *(float *)(v20 + 12) )
  {
    v31 = 596LL;
LABEL_20:
    v29 = -2147024809;
    v30 = 2147942487LL;
    goto LABEL_21;
  }
  v21 = (float *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                   (_QWORD *)this + 10,
                   *((unsigned int *)this + 28));
  v21[1] = fmaxf(v21[2], fminf(v21[5], a2));
  v22 = (float *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                   (_QWORD *)this + 10,
                   *((unsigned int *)this + 28));
  v23 = 0;
  for ( i = fmaxf(v22[2], fminf(v22[3], v22[1])) - v19; v23 < *((_DWORD *)this + 29); ++v23 )
  {
    if ( v23 != *((_DWORD *)this + 28) )
    {
      v25 = (float *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[]((_QWORD *)this + 10, v23);
      v26 = fmaxf(v25[2], fminf(v25[3], v25[1]));
      v27 = (float *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[]((_QWORD *)this + 10, v23);
      v27[1] = fmaxf(v27[2], fminf(v27[5], v26 + i));
    }
  }
  v28 = (*(__int64 (__fastcall **)(CVolumeControlBase *, _QWORD))(*(_QWORD *)this + 256LL))(this, 0LL);
  v29 = v28;
  if ( v28 < 0 )
  {
    v30 = (unsigned int)v28;
    v31 = 613LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
      (const char *)v30);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v34);
    return v29;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, const struct _GUID *))(**((_QWORD **)this + 16) + 24LL))(
    *((_QWORD *)this + 16),
    0LL,
    a3);
LABEL_13:
  if ( a4 )
  {
    if ( v15 != a2 )
    {
      v14 = 0;
    }
    *a4 = v14;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v34);
  return 0LL;
}
