/*
 * XREFs of ?HitTestTreeWalkResult@DWM@InputTraceLogging@@SAXKW4DIT_HITTESTATTRIBUTES@@QEAXQEAUHWND__@@1PEBVCInteraction@@@Z
 * Callers:
 *     ?HitTestPoint@CHitTestContext@@QEAAJAEBUHitTestPointRequest@1@AEAUHitTestPointResult@1@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U4@U4@U4@U4@U1@U1@U3@U4@U3@U3@U3@U3@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@444444444AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@66663356555556@Z
 *     ?get@?$static_lazy@VInputTraceLogging@@@details@wil@@QEAAPEAVInputTraceLogging@@P6AXXZ@Z
 *     ?InteractionDefaultToString@InputTraceLogging@@CAPEBDPEBVCInteraction@@@Z
 *     ?InteractionFurtherProcessingForInput@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionInputSink@InputTraceLogging@@CAPEAXPEBVCInteraction@@@Z
 *     ?InteractionInputTransparency@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionSourceTypeToString@InputTraceLogging@@CAPEBDPEBVCInteraction@@@Z
 *     ?TraceInteractionConfiguration@GestureTargeting@InputTraceLogging@@SAXPEBVCInteraction@@@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::DWM::HitTestTreeWalkResult(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        struct CInteraction *a6)
{
  __int64 v6; // rbx
  int v10; // edi
  __int64 *v11; // rax
  BOOL v12; // eax
  unsigned __int8 v13; // al
  int v14; // eax
  const struct CInteraction *v15; // rcx
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r10
  wchar_t *v20; // rax
  wchar_t *v21; // rax
  wchar_t *v22; // rax
  wchar_t *v23; // rax
  wchar_t *v24; // rax
  wchar_t *v25; // rax
  wchar_t *v26; // rax
  wchar_t *v27; // rax
  wchar_t *v28; // rax
  wchar_t *v29; // rax
  int v30; // edi
  int v31; // edi
  int v32; // edi
  int v33; // edi
  int v34; // edi
  const char *v35; // rax
  BOOL v36; // [rsp+108h] [rbp-80h] BYREF
  BOOL v37; // [rsp+10Ch] [rbp-7Ch] BYREF
  int v38; // [rsp+110h] [rbp-78h] BYREF
  int v39; // [rsp+114h] [rbp-74h] BYREF
  int v40; // [rsp+118h] [rbp-70h] BYREF
  int v41; // [rsp+11Ch] [rbp-6Ch] BYREF
  __int64 v42; // [rsp+120h] [rbp-68h] BYREF
  __int64 v43; // [rsp+128h] [rbp-60h] BYREF
  __int64 v44; // [rsp+130h] [rbp-58h] BYREF
  __int64 v45; // [rsp+138h] [rbp-50h] BYREF
  __int64 v46; // [rsp+140h] [rbp-48h] BYREF
  __int64 v47; // [rsp+148h] [rbp-40h] BYREF
  __int64 v48; // [rsp+150h] [rbp-38h] BYREF
  __int64 v49; // [rsp+158h] [rbp-30h] BYREF
  __int64 v50; // [rsp+160h] [rbp-28h] BYREF
  __int64 v51; // [rsp+168h] [rbp-20h] BYREF
  __int64 v52; // [rsp+170h] [rbp-18h] BYREF
  __int64 v53; // [rsp+178h] [rbp-10h] BYREF
  __int64 v54; // [rsp+180h] [rbp-8h] BYREF
  __int64 v55; // [rsp+188h] [rbp+0h] BYREF
  __int64 v56; // [rsp+190h] [rbp+8h] BYREF
  __int64 v57; // [rsp+198h] [rbp+10h] BYREF
  __int64 v58; // [rsp+1A0h] [rbp+18h] BYREF
  __int64 v59; // [rsp+1A8h] [rbp+20h] BYREF
  __int64 v60; // [rsp+1B0h] [rbp+28h] BYREF
  __int64 v61; // [rsp+1B8h] [rbp+30h] BYREF

  v6 = (__int64)a6;
  v10 = a1;
  v11 = wil::details::static_lazy<InputTraceLogging>::get(
          a1,
          (void (__cdecl *)())_lambda_a8e7baa2fca040c17c3e795f3590cb07_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v11[1] > 4u && tlgKeywordOn(v11[1], 2LL) )
  {
    if ( v6 )
    {
      v42 = *(_QWORD *)(v6 + 1712);
      v12 = *(_QWORD *)(v6 + 280) != 0LL;
    }
    else
    {
      v42 = 0LL;
      v12 = 0;
    }
    LODWORD(a6) = v12;
    v36 = InputTraceLogging::InteractionInputTransparency((const struct CInteraction *)v6);
    v37 = InputTraceLogging::InteractionFurtherProcessingForInput((const struct CInteraction *)v6);
    if ( v6 )
    {
      v13 = *(_BYTE *)(v6 + 192) & 1;
    }
    else
    {
      v13 = 0;
    }
    v38 = v13;
    if ( v6 )
    {
      v14 = *(_DWORD *)(v6 + 188);
    }
    else
    {
      v14 = 0;
    }
    v39 = v14;
    v43 = (__int64)InputTraceLogging::InteractionInputSink((const struct CInteraction *)v6);
    if ( v6 )
    {
      v16 = *(_DWORD *)(v6 + 1704);
    }
    else
    {
      v16 = 0;
    }
    v40 = v16;
    v44 = (__int64)InputTraceLogging::InteractionDefaultToString(v15);
    v45 = (__int64)InputTraceLogging::InteractionSourceTypeToString((const struct CInteraction *)v6);
    v47 = v6;
    v48 = a5;
    v49 = a4;
    v46 = v6 & -(__int64)(v6 != 0);
    v50 = a3;
    v20 = L"HasCapture";
    v41 = a2;
    if ( (a2 & 0x200) == 0 )
    {
      v20 = word_18033BF30;
    }
    v51 = (__int64)v20;
    v21 = L"ControlDown";
    if ( (a2 & 0x100) == 0 )
    {
      v21 = word_18033BF30;
    }
    v52 = (__int64)v21;
    v22 = L"EraserDown";
    if ( (a2 & 0x80u) == 0 )
    {
      v22 = word_18033BF30;
    }
    v53 = (__int64)v22;
    v23 = L"BarrelButtonDown";
    if ( (a2 & 0x40) == 0 )
    {
      v23 = word_18033BF30;
    }
    v54 = (__int64)v23;
    v24 = L"NoHoverPointer";
    if ( (a2 & 0x20) == 0 )
    {
      v24 = word_18033BF30;
    }
    v55 = (__int64)v24;
    v25 = L"TouchTargeting";
    if ( (a2 & 0x10) == 0 )
    {
      v25 = word_18033BF30;
    }
    v56 = (__int64)v25;
    v26 = L"ButtonDown";
    if ( (a2 & 8) == 0 )
    {
      v26 = word_18033BF30;
    }
    v57 = (__int64)v26;
    v27 = L"WheelHorizontal";
    if ( (a2 & 4) == 0 )
    {
      v27 = word_18033BF30;
    }
    v58 = (__int64)v27;
    v28 = L"WheelIncreasing";
    if ( (a2 & 2) == 0 )
    {
      v28 = word_18033BF30;
    }
    v59 = (__int64)v28;
    v29 = L"MouseWheel";
    if ( (a2 & 1) == 0 )
    {
      v29 = word_18033BF30;
    }
    v60 = (__int64)v29;
    if ( v10 )
    {
      v30 = v10 - 1;
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( v31 )
        {
          v32 = v31 - 1;
          if ( v32 )
          {
            v33 = v32 - 1;
            if ( v33 )
            {
              v34 = v33 - 1;
              if ( v34 )
              {
                if ( v34 == 1 )
                {
                  v35 = "DropTarget";
                }
                else
                {
                  v35 = "UNKNOWN";
                }
              }
              else
              {
                v35 = "Touchpad";
              }
            }
            else
            {
              v35 = "Mouse";
            }
          }
          else
          {
            v35 = "Pen";
          }
        }
        else
        {
          v35 = "Touch";
        }
      }
      else
      {
        v35 = "Pointer";
      }
    }
    else
    {
      v35 = "ComputeLuid";
    }
    v61 = (__int64)v35;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v19,
      (unsigned __int8 *)dword_18037EFF3,
      v17,
      v18,
      (const char **)&v61,
      (wchar_t **)&v60,
      (wchar_t **)&v59,
      (wchar_t **)&v58,
      (wchar_t **)&v57,
      (wchar_t **)&v56,
      (wchar_t **)&v55,
      (wchar_t **)&v54,
      (wchar_t **)&v53,
      (wchar_t **)&v52,
      (wchar_t **)&v51,
      (__int64)&v41,
      (__int64)&v50,
      (__int64)&v49,
      (__int64)&v48,
      (__int64)&v47,
      (__int64)&v46,
      (const char **)&v45,
      (const char **)&v44,
      (__int64)&v40,
      (__int64)&v43,
      (__int64)&v39,
      (__int64)&v38,
      (__int64)&v37,
      (__int64)&v36,
      (__int64)&a6,
      (__int64)&v42);
  }
  if ( v6 )
  {
    InputTraceLogging::GestureTargeting::TraceInteractionConfiguration((const struct CInteraction *)v6);
  }
}
