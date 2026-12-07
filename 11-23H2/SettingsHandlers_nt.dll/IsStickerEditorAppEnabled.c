/*
 * XREFs of ?IsStickerEditorAppEnabled@@YA_NXZ
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??R_lambda_efcaf92023bcb8ac3bf6db4154b88ce0_@@QEBA@XZ
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=1
char IsStickerEditorAppEnabled(void)
{
  __int64 v0; // rcx

  if ( __TSS0__1__IsStickerEditorAppEnabled__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                      + (unsigned int)tls_index)
                                                                    + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsStickerEditorAppEnabled__YA_NXZ_4HA);
    if ( __TSS0__1__IsStickerEditorAppEnabled__YA_NXZ_4HA == -1 )
    {
      `IsStickerEditorAppEnabled'::`2'::s_visible = _lambda_efcaf92023bcb8ac3bf6db4154b88ce0_::operator()(v0);
      Init_thread_footer(&__TSS0__1__IsStickerEditorAppEnabled__YA_NXZ_4HA);
    }
  }
  return `IsStickerEditorAppEnabled'::`2'::s_visible;
}
