/*
 * XREFs of ?Init@CDWMDisplaySet@@QEAAJPEBVCDWMDXGIEnumeration@@@Z
 * Callers:
 *     ?EnumerateMonitors@CDesktopManager@@AEAAJPEAPEAVCDWMDisplaySet@@@Z
 * Callees:
 *     ?ArrangeCloneDisplays@CDWMDisplaySet@@AEAAJXZ
 *     ?EnumerateOutputs@CDWMDisplaySet@@AEAAJXZ
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@U_CMILSurfaceRect_@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDWMDisplaySet::Init(CDWMDisplaySet *this, const struct CDWMDXGIEnumeration *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  int v5; // eax
  _DWORD *v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  bool IsEmpty; // al
  __int64 v10; // r8
  int v11; // r9d
  char v12; // r10
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax

  *((_QWORD *)this + 1) = a2;
  if ( a2 )
  {
    (**(void (__fastcall ***)(const struct CDWMDXGIEnumeration *))a2)(a2);
  }
  v3 = CDWMDisplaySet::EnumerateOutputs(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F7F0, 1LL, v3, 0x76u);
  }
  else
  {
    v5 = CDWMDisplaySet::ArrangeCloneDisplays(this);
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F7F0, 1LL, v5, 0x78u);
    }
    else if ( *((_DWORD *)this + 16) )
    {
      v6 = (_DWORD *)((char *)this + 16);
      do
      {
        TMilRect<int,tagRECT,RectUniqueness::_CMILSurfaceRect_>::IsEmpty(v6, (__int64)v6);
        IsEmpty = TMilRect<int,tagRECT,RectUniqueness::_CMILSurfaceRect_>::IsEmpty((_DWORD *)(v7 + 56), v8);
        if ( v12 )
        {
          if ( IsEmpty )
          {
            v6[3] = 0;
            v6[2] = 0;
            v6[1] = 0;
            *v6 = 0;
          }
          else
          {
            *(_OWORD *)v6 = *(_OWORD *)(v10 + 56);
          }
        }
        else if ( !IsEmpty )
        {
          v14 = *(_DWORD *)(v10 + 56);
          if ( v14 < *v6 )
          {
            *v6 = v14;
          }
          v15 = *(_DWORD *)(v10 + 60);
          if ( v15 < v6[1] )
          {
            v6[1] = v15;
          }
          v16 = *(_DWORD *)(v10 + 64);
          if ( v16 > v6[2] )
          {
            v6[2] = v16;
          }
          v17 = *(_DWORD *)(v10 + 68);
          if ( v17 > v6[3] )
          {
            v6[3] = v17;
          }
        }
      }
      while ( (unsigned int)(v11 + 1) < *((_DWORD *)this + 16) );
    }
  }
  return v4;
}
