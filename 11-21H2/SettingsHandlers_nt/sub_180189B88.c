/*
 * XREFs of sub_180189B88 @ 0x180189B88
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_180189B88(
        SystemSettings::DataModel::CAccountPicturePicker *a1,
        struct Windows::Storage::Pickers::IFileOpenPicker *a2)
{
  char v2; // of
  __int64 v3; // rsi
  char v4; // t0
  _BYTE *v5; // roff

  if ( !v2 )
    JUMPOUT(0x180189BC5LL);
  v5 = (char *)a2 + 8 * v3;
  v4 = BYTE1(a2);
  BYTE1(a2) = *v5;
  *v5 = v4;
  SystemSettings::DataModel::CAccountPicturePicker::_SetupPickerOptions(a1, a2);
}
