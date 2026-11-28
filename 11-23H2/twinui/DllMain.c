/*
 * XREFs of DllMain @ 0x1800A509C
 * Callers:
 *     __DllMainCRTStartup @ 0x18009A2A4 (__DllMainCRTStartup.c)
 * Callees:
 *     WppInitUm @ 0x180077118 (WppInitUm.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x18008419C (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x180084C74 (WPP_INIT_CONTROL_ARRAY.c)
 *     McGenEventRegister_EventRegister @ 0x18008D0E0 (McGenEventRegister_EventRegister.c)
 *     ?FreeTLS@@YAXPEAK@Z @ 0x1800FF5AC (-FreeTLS@@YAXPEAK@Z.c)
 *     WPP_INIT_GUID_ARRAY @ 0x1800FF898 (WPP_INIT_GUID_ARRAY.c)
 *     McGenEventUnregister_EventUnregister @ 0x18014A6D4 (McGenEventUnregister_EventUnregister.c)
 *     WppCleanupUm @ 0x18014A708 (WppCleanupUm.c)
 *     SHFusionUninitialize @ 0x18014AA08 (SHFusionUninitialize.c)
 */

/*
 * Hex-Rays decompilation failed for DllMain @ 0x1800A509C
 * Reason: Hex-Rays returned no pseudocode for 0x1800A509C
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001800A509C: push    rbx
 * 00000001800A509E: sub     rsp, 20h
 * 00000001800A50A2: mov     rbx, rcx
 * 00000001800A50A5: test    edx, edx
 * 00000001800A50A7: jz      loc_1800A51A5
 * 00000001800A50AD: cmp     edx, 1
 * 00000001800A50B0: jnz     loc_1800A5219
 * 00000001800A50B6: call    WPP_INIT_CONTROL_ARRAY
 * 00000001800A50BB: call    WPP_INIT_GUID_ARRAY
 * 00000001800A50C0: lea     rcx, WPP_MAIN_CB
 * 00000001800A50C7: mov     cs:WPP_GLOBAL_Control, rcx
 * 00000001800A50CE: call    WppInitUm
 * 00000001800A50D3: lea     r9, MICROSOFT_TWINUI_PUBLISHER_Context
 * 00000001800A50DA: lea     r8, MICROSOFT_TWINUI_PUBLISHER_Context
 * 00000001800A50E1: lea     rcx, MICROSOFT_TWINUI_PUBLISHER
 * 00000001800A50E8: call    McGenEventRegister_EventRegister
 * 00000001800A50ED: movzx   r9d, cs:?Traits@?1??EnableManifestedProviderForMicrosoftTelemetry@@YAK_K@Z@4QBEB; uchar const near * const `EnableManifestedProviderForMicrosoftTelemetry(unsigned __int64)'::`2'::Traits
 * 00000001800A50F5: lea     r8, ?Traits@?1??EnableManifestedProviderForMicrosoftTelemetry@@YAK_K@Z@4QBEB; uchar const near * const `EnableManifestedProviderForMicrosoftTelemetry(unsigned __int64)'::`2'::Traits
 * 00000001800A50FC: mov     rcx, cs:MICROSOFT_TWINUI_PUBLISHER_Context
 * 00000001800A5103: mov     edx, 2
 * 00000001800A5108: call    cs:__imp_EventSetInformation
 * 00000001800A510F: nop     dword ptr [rax+rax+00h]
 * 00000001800A5114: lea     rcx, dword_180547C38; CallbackContext
 * 00000001800A511B: call    TraceLoggingRegisterEx_EventRegister_EventSetInformation
 * 00000001800A5120: lea     r9, Microsoft_Windows_Shell_Core_Provider_Context
 * 00000001800A5127: lea     r8, Microsoft_Windows_Shell_Core_Provider_Context
 * 00000001800A512E: lea     rcx, Microsoft_Windows_Shell_Core_Provider
 * 00000001800A5135: call    McGenEventRegister_EventRegister
 * 00000001800A513A: lea     r9, ApplicabilityEngine_ETW_Provider_Context
 * 00000001800A5141: lea     r8, ApplicabilityEngine_ETW_Provider_Context
 * 00000001800A5148: lea     rcx, ApplicabilityEngine_ETW_Provider
 * 00000001800A514F: call    McGenEventRegister_EventRegister
 * 00000001800A5154: lea     r9, MICROSOFT_TWINAPI_PUBLISHER_Context
 * 00000001800A515B: lea     r8, MICROSOFT_TWINAPI_PUBLISHER_Context
 * 00000001800A5162: lea     rcx, MICROSOFT_TWINAPI_PUBLISHER
 * 00000001800A5169: call    McGenEventRegister_EventRegister
 * 00000001800A516E: mov     rcx, rbx; hLibModule
 * 00000001800A5171: mov     cs:hModule, rbx
 * 00000001800A5178: mov     cs:dword_180554928, 7Bh ; '{'
 * 00000001800A5182: call    cs:__imp_DisableThreadLibraryCalls
 * 00000001800A5189: nop     dword ptr [rax+rax+00h]
 * 00000001800A518E: lea     rax, _lambda_efd8c0023f0751cbb83266744366312e____lambda_invoker_cdecl_
 * 00000001800A5195: mov     cs:?g_hInstance@@3PEAUHINSTANCE__@@EA, rbx; HINSTANCE__ * g_hInstance
 * 00000001800A519C: mov     cs:g_pfnResultLoggingCallback, rax
 * 00000001800A51A3: jmp     short loc_1800A5219
 * 00000001800A51A5: lea     rcx, g_tlsThumbnailCache; unsigned int *
 * 00000001800A51AC: call    ?FreeTLS@@YAXPEAK@Z; FreeTLS(ulong *)
 * 00000001800A51B1: lea     rcx, g_tlsUIThumbnailCache; unsigned int *
 * 00000001800A51B8: call    ?FreeTLS@@YAXPEAK@Z; FreeTLS(ulong *)
 * 00000001800A51BD: lea     rcx, MICROSOFT_TWINUI_PUBLISHER_Context
 * 00000001800A51C4: call    McGenEventUnregister_EventUnregister
 * 00000001800A51C9: mov     rcx, cs:qword_180547C58; RegHandle
 * 00000001800A51D0: and     cs:qword_180547C58, 0
 * 00000001800A51D8: and     cs:dword_180547C38, 0
 * 00000001800A51DF: call    cs:__imp_EventUnregister
 * 00000001800A51E6: nop     dword ptr [rax+rax+00h]
 * 00000001800A51EB: lea     rcx, Microsoft_Windows_Shell_Core_Provider_Context
 * 00000001800A51F2: call    McGenEventUnregister_EventUnregister
 * 00000001800A51F7: lea     rcx, ApplicabilityEngine_ETW_Provider_Context
 * 00000001800A51FE: call    McGenEventUnregister_EventUnregister
 * 00000001800A5203: lea     rcx, MICROSOFT_TWINAPI_PUBLISHER_Context
 * 00000001800A520A: call    McGenEventUnregister_EventUnregister
 * 00000001800A520F: call    SHFusionUninitialize
 * 00000001800A5214: call    WppCleanupUm
 * 00000001800A5219: mov     eax, 1
 * 00000001800A521E: add     rsp, 20h
 * 00000001800A5222: pop     rbx
 * 00000001800A5223: retn
 */
