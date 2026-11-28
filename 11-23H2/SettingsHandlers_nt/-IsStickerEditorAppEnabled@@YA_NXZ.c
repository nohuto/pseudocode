/*
 * XREFs of ?IsStickerEditorAppEnabled@@YA_NXZ @ 0x18010CA44
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18010FB00 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18010FD30 (-SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x18000FC88 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000FCF0 (_Init_thread_header.c)
 *     ??R_lambda_efcaf92023bcb8ac3bf6db4154b88ce0_@@QEBA@XZ @ 0x1801070E4 (--R_lambda_efcaf92023bcb8ac3bf6db4154b88ce0_@@QEBA@XZ.c)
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
