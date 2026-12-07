/*
 * XREFs of HUBDTX_GetMsOsFeatureDescriptor
 * Callers:
 *     HUBDSM_GetMsOs20DescriptorSet
 *     HUBDSM_GettingMSOSContainerIdDescriptor
 *     HUBDSM_GettingMSOSContainerIdHeaderDescriptor
 *     HUBDSM_GettingMSOSExtendedDescriptor
 *     HUBDSM_GettingMSOSExtendedDescriptorHeader
 *     HUBDSM_GettingMSOSExtendedPropertyDescriptor
 *     HUBDSM_GettingMSOSExtendedPropertyDescriptorHeader
 * Callees:
 *     HUBMISC_ControlTransfer
 */

__int64 __fastcall HUBDTX_GetMsOsFeatureDescriptor(__int64 a1, char a2, __int64 a3, __int16 a4, __int64 a5, __int64 a6)
{
  char v6; // al

  *(_BYTE *)(a1 + 408) = a2 & 3 | 0xC0;
  v6 = *(_BYTE *)(a1 + 2060);
  *(_WORD *)(a1 + 410) = 0;
  *(_BYTE *)(a1 + 409) = v6;
  *(_WORD *)(a1 + 412) = a4;
  *(_WORD *)(a1 + 414) = a6;
  return HUBMISC_ControlTransfer(
           *(_QWORD *)a1,
           *(_QWORD *)(a1 + 24),
           a1,
           (_QWORD *)(a1 + 256),
           (__int64)HUBDTX_ControlTransferComplete,
           a5,
           a6,
           1,
           *(_BYTE *)(a1 + 1520));
}
