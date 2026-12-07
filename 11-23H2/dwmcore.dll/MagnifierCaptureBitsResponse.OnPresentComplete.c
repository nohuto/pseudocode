/*
 * XREFs of ?OnPresentComplete@MagnifierCaptureBitsResponse@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 *     ?Flush@CD3DDevice@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendResponse@MagnifierCaptureBitsResponse@@UEAAJJ@Z
 */

__int64 __fastcall MagnifierCaptureBitsResponse::OnPresentComplete(MagnifierCaptureBitsResponse *this)
{
  CD3DDevice **v2; // rdi
  CD3DDevice **i; // rbx
  __int64 v4; // r8
  signed __int32 v5; // eax
  __int64 v6; // rcx
  unsigned __int32 v7; // ebx
  _RTL_CRITICAL_SECTION *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = &CriticalSection;
  EnterCriticalSection(&CriticalSection);
  v2 = (CD3DDevice **)xmmword_1803EA140;
  for ( i = (CD3DDevice **)qword_1803EA138; i != v2; i += 2 )
  {
    if ( *((int *)*i + 272) >= 0 )
    {
      CD3DDevice::Flush(*i);
    }
  }
  CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v9);
  *(_BYTE *)(*((_QWORD *)this + 211) + 1756LL) = 0;
  v5 = MagnifierCaptureBitsResponse::SendResponse(this, 0, v4);
  v7 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v5, 0x6Au, 0LL);
  }
  return v7;
}
