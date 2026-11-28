/*
 * XREFs of DllMain @ 0x1800A51EC
 * Callers:
 *     __DllMainCRTStartup @ 0x18009A3F4 (__DllMainCRTStartup.c)
 * Callees:
 *     WppInitUm @ 0x180077228 (WppInitUm.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800842AC (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x180084D84 (WPP_INIT_CONTROL_ARRAY.c)
 *     McGenEventRegister_EventRegister @ 0x18008D1F0 (McGenEventRegister_EventRegister.c)
 *     ?FreeTLS@@YAXPEAK@Z @ 0x1800FFC2C (-FreeTLS@@YAXPEAK@Z.c)
 *     WPP_INIT_GUID_ARRAY @ 0x1800FFF18 (WPP_INIT_GUID_ARRAY.c)
 *     McGenEventUnregister_EventUnregister @ 0x18014AC24 (McGenEventUnregister_EventUnregister.c)
 *     WppCleanupUm @ 0x18014AC58 (WppCleanupUm.c)
 *     SHFusionUninitialize @ 0x18014AF58 (SHFusionUninitialize.c)
 */

/*
 * Hex-Rays decompilation failed for DllMain @ 0x1800A51EC
 * Reason: Hex-Rays returned no pseudocode for 0x1800A51EC
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001800A51EC: push    rbx
 * 00000001800A51EE: sub     rsp, 20h
 * 00000001800A51F2: mov     rbx, rcx
 * 00000001800A51F5: test    edx, edx
 * 00000001800A51F7: jz      loc_1800A52F5
 * 00000001800A51FD: cmp     edx, 1
 * 00000001800A5200: jnz     loc_1800A5369
 * 00000001800A5206: call    WPP_INIT_CONTROL_ARRAY
 * 00000001800A520B: call    WPP_INIT_GUID_ARRAY
 * 00000001800A5210: lea     rcx, WPP_MAIN_CB
 * 00000001800A5217: mov     cs:WPP_GLOBAL_Control, rcx
 * 00000001800A521E: call    WppInitUm
 * 00000001800A5223: lea     r9, MICROSOFT_TWINUI_PUBLISHER_Context
 * 00000001800A522A: lea     r8, MICROSOFT_TWINUI_PUBLISHER_Context
 * 00000001800A5231: lea     rcx, MICROSOFT_TWINUI_PUBLISHER
 * 00000001800A5238: call    McGenEventRegister_EventRegister
 * 00000001800A523D: movzx   r9d, cs:?Traits@?1??EnableManifestedProviderForMicrosoftTelemetry@@YAK_K@Z@4QBEB; uchar const near * const `EnableManifestedProviderForMicrosoftTelemetry(unsigned __int64)'::`2'::Traits
 * 00000001800A5245: lea     r8, ?Traits@?1??EnableManifestedProviderForMicrosoftTelemetry@@YAK_K@Z@4QBEB; uchar const near * const `EnableManifestedProviderForMicrosoftTelemetry(unsigned __int64)'::`2'::Traits
 * 00000001800A524C: mov     rcx, cs:MICROSOFT_TWINUI_PUBLISHER_Context
 * 00000001800A5253: mov     edx, 2
 * 00000001800A5258: call    cs:__imp_EventSetInformation
 * 00000001800A525F: nop     dword ptr [rax+rax+00h]
 * 00000001800A5264: lea     rcx, dword_180548C38; CallbackContext
 * 00000001800A526B: call    TraceLoggingRegisterEx_EventRegister_EventSetInformation
 * 00000001800A5270: lea     r9, Microsoft_Windows_Shell_Core_Provider_Context
 * 00000001800A5277: lea     r8, Microsoft_Windows_Shell_Core_Provider_Context
 * 00000001800A527E: lea     rcx, Microsoft_Windows_Shell_Core_Provider
 * 00000001800A5285: call    McGenEventRegister_EventRegister
 * 00000001800A528A: lea     r9, ApplicabilityEngine_ETW_Provider_Context
 * 00000001800A5291: lea     r8, ApplicabilityEngine_ETW_Provider_Context
 * 00000001800A5298: lea     rcx, ApplicabilityEngine_ETW_Provider
 * 00000001800A529F: call    McGenEventRegister_EventRegister
 * 00000001800A52A4: lea     r9, MICROSOFT_TWINAPI_PUBLISHER_Context
 * 00000001800A52AB: lea     r8, MICROSOFT_TWINAPI_PUBLISHER_Context
 * 00000001800A52B2: lea     rcx, MICROSOFT_TWINAPI_PUBLISHER
 * 00000001800A52B9: call    McGenEventRegister_EventRegister
 * 00000001800A52BE: mov     rcx, rbx; hLibModule
 * 00000001800A52C1: mov     cs:hModule, rbx
 * 00000001800A52C8: mov     cs:dword_180555968, 7Bh ; '{'
 * 00000001800A52D2: call    cs:__imp_DisableThreadLibraryCalls
 * 00000001800A52D9: nop     dword ptr [rax+rax+00h]
 * 00000001800A52DE: lea     rax, _lambda_efd8c0023f0751cbb83266744366312e____lambda_invoker_cdecl_
 * 00000001800A52E5: mov     cs:?g_hInstance@@3PEAUHINSTANCE__@@EA, rbx; HINSTANCE__ * g_hInstance
 * 00000001800A52EC: mov     cs:g_pfnResultLoggingCallback, rax
 * 00000001800A52F3: jmp     short loc_1800A5369
 * 00000001800A52F5: lea     rcx, g_tlsThumbnailCache; unsigned int *
 * 00000001800A52FC: call    ?FreeTLS@@YAXPEAK@Z; FreeTLS(ulong *)
 * 00000001800A5301: lea     rcx, g_tlsUIThumbnailCache; unsigned int *
 * 00000001800A5308: call    ?FreeTLS@@YAXPEAK@Z; FreeTLS(ulong *)
 * 00000001800A530D: lea     rcx, MICROSOFT_TWINUI_PUBLISHER_Context
 * 00000001800A5314: call    McGenEventUnregister_EventUnregister
 * 00000001800A5319: mov     rcx, cs:qword_180548C58; RegHandle
 * 00000001800A5320: and     cs:qword_180548C58, 0
 * 00000001800A5328: and     cs:dword_180548C38, 0
 * 00000001800A532F: call    cs:__imp_EventUnregister
 * 00000001800A5336: nop     dword ptr [rax+rax+00h]
 * 00000001800A533B: lea     rcx, Microsoft_Windows_Shell_Core_Provider_Context
 * 00000001800A5342: call    McGenEventUnregister_EventUnregister
 * 00000001800A5347: lea     rcx, ApplicabilityEngine_ETW_Provider_Context
 * 00000001800A534E: call    McGenEventUnregister_EventUnregister
 * 00000001800A5353: lea     rcx, MICROSOFT_TWINAPI_PUBLISHER_Context
 * 00000001800A535A: call    McGenEventUnregister_EventUnregister
 * 00000001800A535F: call    SHFusionUninitialize
 * 00000001800A5364: call    WppCleanupUm
 * 00000001800A5369: mov     eax, 1
 * 00000001800A536E: add     rsp, 20h
 * 00000001800A5372: pop     rbx
 * 00000001800A5373: retn
 */
