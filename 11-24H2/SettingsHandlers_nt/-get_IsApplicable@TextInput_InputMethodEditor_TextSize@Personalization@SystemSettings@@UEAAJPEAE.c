/*
 * XREFs of ?get_IsApplicable@TextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801CB0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x1801C6F00 (-IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_InputMethodEditor_TextSize::get_IsApplicable(
        SystemSettings::Personalization::TextInput_InputMethodEditor_TextSize *this,
        char *a2,
        const unsigned __int16 *a3)
{
  *a2 = Tsf3OverrideUtil::IsTsf3OverrideEnabled((Tsf3OverrideUtil *)L"{81d4e9c9-1d3b-41bc-9e6c-4b40bf79e35e}", 0LL, a3);
  return 0LL;
}
