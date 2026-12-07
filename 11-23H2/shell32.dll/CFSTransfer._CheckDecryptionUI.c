/*
 * XREFs of ?_CheckDecryptionUI@CFSTransfer@@AEAAJPEBG@Z
 * Callers:
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z
 *     ?SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSTransfer::_CheckDecryptionUI(CFSTransfer *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  const unsigned __int16 *v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]
  void *v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  v3 = 0;
  v7 = 0LL;
  v6 = 0;
  if ( (int)CEfsUtil::IsPinRequired((CEfsUtil *)&v5, &v8) >= 0
    && v8
    && (unsigned int)CEfsUtil::SetPinOnFile((CEfsUtil *)&v5, *((_QWORD *)this + 107)) == -2147023673 )
  {
    v3 = -2144927744;
  }
  operator delete(v7);
  return v3;
}
