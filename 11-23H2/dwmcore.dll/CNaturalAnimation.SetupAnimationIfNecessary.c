/*
 * XREFs of ?SetupAnimationIfNecessary@CNaturalAnimation@@AEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CNaturalAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?GetForceForAxis@CNaturalAnimation@@QEAAJW4ScrollAxis@@MMPEAPEAUIScalarForce@@@Z
 * Callees:
 *     ?InitializeForces@CNaturalAnimation@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SampleInitialValueAndFinalValueIfNecessary@CNaturalAnimation@@AEAAJXZ
 */

__int64 __fastcall CNaturalAnimation::SetupAnimationIfNecessary(CNaturalAnimation *this)
{
  unsigned __int32 v1; // edi
  signed __int32 v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  float *v6; // r8
  int v7; // ecx
  char v8; // dl

  v1 = 0;
  if ( (*((_BYTE *)this + 588) & 1) == 0 )
  {
    v3 = CNaturalAnimation::SampleInitialValueAndFinalValueIfNecessary(this);
    v1 = v3;
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v5, 0LL, 0, v3, 0x292u, 0LL);
      *((_BYTE *)this + 588) &= ~1u;
    }
    else
    {
      v7 = *((_DWORD *)this + 86);
      *(_QWORD *)((char *)this + 348) = *((_QWORD *)this + 42);
      *((_DWORD *)this + 89) = v7;
      CNaturalAnimation::InitializeForces(this, v4, v6);
      v8 = *((_BYTE *)this + 588);
      if ( (v8 & 2) == 0 )
      {
        *((_QWORD *)this + 50) = *(_QWORD *)(*((_QWORD *)this + 2) + 608LL) - Time::s_luBegin.QuadPart;
        v8 |= 2u;
      }
      *((_BYTE *)this + 588) = v8 & 0xF6 | 1;
    }
  }
  return v1;
}
