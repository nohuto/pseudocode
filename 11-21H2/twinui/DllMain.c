/*
 * XREFs of DllMain @ 0x1800B3D60
 * Callers:
 *     __DllMainCRTStartup @ 0x1800A8904 (__DllMainCRTStartup.c)
 * Callees:
 *     WppInitUm @ 0x180089640 (WppInitUm.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180090934 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x1800921F8 (WPP_INIT_CONTROL_ARRAY.c)
 *     McGenEventRegister_EventRegister @ 0x1800992A4 (McGenEventRegister_EventRegister.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DelayInitializeShellTLS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800B3BF0 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_DelayInitializeShellTLS@@.c)
 *     WPP_INIT_GUID_ARRAY @ 0x1800E1DEA (WPP_INIT_GUID_ARRAY.c)
 *     ?FreeTLS@@YAXPEAK@Z @ 0x18011A350 (-FreeTLS@@YAXPEAK@Z.c)
 *     McGenEventUnregister_EventUnregister @ 0x18011CEB4 (McGenEventUnregister_EventUnregister.c)
 *     WppCleanupUm @ 0x18011CEE8 (WppCleanupUm.c)
 *     SHFusionUninitialize @ 0x18011D1E8 (SHFusionUninitialize.c)
 */

/*
 * Hex-Rays decompilation failed for DllMain @ 0x1800B3D60
 * Reason: Hex-Rays returned no pseudocode for 0x1800B3D60
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001800B3D60: push    rbx
 * 00000001800B3D62: sub     rsp, 20h
 * 00000001800B3D66: mov     rbx, rcx
 * 00000001800B3D69: test    edx, edx
 * 00000001800B3D6B: jz      loc_1800B3E77
 * 00000001800B3D71: cmp     edx, 1
 * 00000001800B3D74: jnz     loc_1800B3EEB
 * 00000001800B3D7A: call    WPP_INIT_CONTROL_ARRAY
 * 00000001800B3D7F: call    WPP_INIT_GUID_ARRAY
 * 00000001800B3D84: lea     rcx, WPP_MAIN_CB
 * 00000001800B3D8B: mov     cs:WPP_GLOBAL_Control, rcx
 * 00000001800B3D92: call    WppInitUm
 * 00000001800B3D97: lea     r9, MICROSOFT_TWINUI_PUBLISHER_Context
 * 00000001800B3D9E: lea     r8, MICROSOFT_TWINUI_PUBLISHER_Context
 * 00000001800B3DA5: lea     rcx, MICROSOFT_TWINUI_PUBLISHER
 * 00000001800B3DAC: call    McGenEventRegister_EventRegister
 * 00000001800B3DB1: movzx   r9d, cs:?Traits@?1??EnableManifestedProviderForMicrosoftTelemetry@@YAK_K@Z@4QBEB; uchar const near * const `EnableManifestedProviderForMicrosoftTelemetry(unsigned __int64)'::`2'::Traits
 * 00000001800B3DB9: lea     r8, ?Traits@?1??EnableManifestedProviderForMicrosoftTelemetry@@YAK_K@Z@4QBEB; uchar const near * const `EnableManifestedProviderForMicrosoftTelemetry(unsigned __int64)'::`2'::Traits
 * 00000001800B3DC0: mov     rcx, cs:MICROSOFT_TWINUI_PUBLISHER_Context
 * 00000001800B3DC7: mov     edx, 2
 * 00000001800B3DCC: call    cs:__imp_EventSetInformation
 * 00000001800B3DD3: nop     dword ptr [rax+rax+00h]
 * 00000001800B3DD8: lea     rcx, dword_18054CC58; CallbackContext
 * 00000001800B3DDF: call    TraceLoggingRegisterEx_EventRegister_EventSetInformation
 * 00000001800B3DE4: lea     r9, Microsoft_Windows_Shell_Core_Provider_Context
 * 00000001800B3DEB: lea     r8, Microsoft_Windows_Shell_Core_Provider_Context
 * 00000001800B3DF2: lea     rcx, Microsoft_Windows_Shell_Core_Provider
 * 00000001800B3DF9: call    McGenEventRegister_EventRegister
 * 00000001800B3DFE: lea     r9, ApplicabilityEngine_ETW_Provider_Context
 * 00000001800B3E05: lea     r8, ApplicabilityEngine_ETW_Provider_Context
 * 00000001800B3E0C: lea     rcx, ApplicabilityEngine_ETW_Provider
 * 00000001800B3E13: call    McGenEventRegister_EventRegister
 * 00000001800B3E18: lea     r9, MICROSOFT_TWINAPI_PUBLISHER_Context
 * 00000001800B3E1F: lea     r8, MICROSOFT_TWINAPI_PUBLISHER_Context
 * 00000001800B3E26: lea     rcx, MICROSOFT_TWINAPI_PUBLISHER
 * 00000001800B3E2D: call    McGenEventRegister_EventRegister
 * 00000001800B3E32: mov     rcx, rbx; hLibModule
 * 00000001800B3E35: mov     cs:hModule, rbx
 * 00000001800B3E3C: mov     cs:dword_180556B88, 7Bh ; '{'
 * 00000001800B3E46: call    cs:__imp_DisableThreadLibraryCalls
 * 00000001800B3E4D: nop     dword ptr [rax+rax+00h]
 * 00000001800B3E52: xor     edx, edx
 * 00000001800B3E54: mov     cs:?g_hInstance@@3PEAUHINSTANCE__@@EA, rbx; HINSTANCE__ * g_hInstance
 * 00000001800B3E5B: lea     rcx, ?impl@?1??GetImpl@?$Feature@U__WilFeatureTraits_Feature_DelayInitializeShellTLS@@@wil@@CAAEAV?$FeatureImpl@U__WilFeatureTraits_Feature_DelayInitializeShellTLS@@@details@3@XZ@4V453@A; wil::details::FeatureImpl<__WilFeatureTraits_Feature_DelayInitializeShellTLS> `wil::Feature<__WilFeatureTraits_Feature_DelayInitializeShellTLS>::GetImpl(void)'::`2'::impl
 * 00000001800B3E62: call    ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DelayInitializeShellTLS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z; wil::details::FeatureImpl<__WilFeatureTraits_Feature_DelayInitializeShellTLS>::__private_IsEnabledPreCheck(wil::ReportingKind)
 * 00000001800B3E67: lea     rax, _lambda_bb8fd283f3ca4f8cb95e33d356f6f755____lambda_invoker_cdecl_
 * 00000001800B3E6E: mov     cs:g_pfnResultLoggingCallback, rax
 * 00000001800B3E75: jmp     short loc_1800B3EEB
 * 00000001800B3E77: lea     rcx, g_tlsThumbnailCache; unsigned int *
 * 00000001800B3E7E: call    ?FreeTLS@@YAXPEAK@Z; FreeTLS(ulong *)
 * 00000001800B3E83: lea     rcx, g_tlsUIThumbnailCache; unsigned int *
 * 00000001800B3E8A: call    ?FreeTLS@@YAXPEAK@Z; FreeTLS(ulong *)
 * 00000001800B3E8F: lea     rcx, MICROSOFT_TWINUI_PUBLISHER_Context
 * 00000001800B3E96: call    McGenEventUnregister_EventUnregister
 * 00000001800B3E9B: mov     rcx, cs:qword_18054CC78; RegHandle
 * 00000001800B3EA2: and     cs:qword_18054CC78, 0
 * 00000001800B3EAA: and     cs:dword_18054CC58, 0
 * 00000001800B3EB1: call    cs:__imp_EventUnregister
 * 00000001800B3EB8: nop     dword ptr [rax+rax+00h]
 * 00000001800B3EBD: lea     rcx, Microsoft_Windows_Shell_Core_Provider_Context
 * 00000001800B3EC4: call    McGenEventUnregister_EventUnregister
 * 00000001800B3EC9: lea     rcx, ApplicabilityEngine_ETW_Provider_Context
 * 00000001800B3ED0: call    McGenEventUnregister_EventUnregister
 * 00000001800B3ED5: lea     rcx, MICROSOFT_TWINAPI_PUBLISHER_Context
 * 00000001800B3EDC: call    McGenEventUnregister_EventUnregister
 * 00000001800B3EE1: call    SHFusionUninitialize
 * 00000001800B3EE6: call    WppCleanupUm
 * 00000001800B3EEB: mov     eax, 1
 * 00000001800B3EF0: add     rsp, 20h
 * 00000001800B3EF4: pop     rbx
 * 00000001800B3EF5: retn
 */
