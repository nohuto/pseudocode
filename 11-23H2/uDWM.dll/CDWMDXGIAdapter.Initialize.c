/*
 * XREFs of ?Initialize@CDWMDXGIAdapter@@AEAAJXZ
 * Callers:
 *     ?Create@CDWMDXGIAdapter@@SAJPEAUIDXGIAdapter@@IPEAPEAV1@@Z
 * Callees:
 *     ?EnumerateDWMOutputs@CDWMDXGIAdapter@@AEAAJXZ
 *     ?GetKMTAdapterType@CDWMDXGIAdapter@@AEAAJXZ
 *     ?GetKMTDriverVersion@CDWMDXGIAdapter@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDWMDXGIAdapter::Initialize(CDWMDXGIAdapter *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int KMTDriverVersion; // eax
  int KMTAdapterType; // eax
  int v6; // eax
  int v7; // eax

  v2 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 3) + 64LL))(
         *((_QWORD *)this + 3),
         (char *)this + 40);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x76u);
  }
  else
  {
    KMTDriverVersion = CDWMDXGIAdapter::GetKMTDriverVersion(this);
    v3 = KMTDriverVersion;
    if ( KMTDriverVersion < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, KMTDriverVersion, 0x77u);
    }
    else
    {
      KMTAdapterType = CDWMDXGIAdapter::GetKMTAdapterType(this);
      v3 = KMTAdapterType;
      if ( KMTAdapterType < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, KMTAdapterType, 0x78u);
      }
      else
      {
        v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 3))(
               *((_QWORD *)this + 3),
               &GUID_712bd56d_86ff_4b71_91e1_c13b274ff2a2,
               (char *)this + 32);
        v3 = v6;
        if ( v6 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x7Au);
        }
        else
        {
          v7 = CDWMDXGIAdapter::EnumerateDWMOutputs(this);
          v3 = v7;
          if ( v7 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x81u);
          }
        }
      }
    }
  }
  return v3;
}
