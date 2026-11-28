/*
 * XREFs of sub_18007F980 @ 0x18007F980
 * Callers:
 *     sub_1800B26CA @ 0x1800B26CA (sub_1800B26CA.c)
 *     sub_1800B28FC @ 0x1800B28FC (sub_1800B28FC.c)
 *     sub_1800B29F3 @ 0x1800B29F3 (sub_1800B29F3.c)
 *     sub_1800B2B74 @ 0x1800B2B74 (sub_1800B2B74.c)
 *     sub_1800B2C66 @ 0x1800B2C66 (sub_1800B2C66.c)
 *     sub_1800B2DD4 @ 0x1800B2DD4 (sub_1800B2DD4.c)
 *     sub_1800B2F40 @ 0x1800B2F40 (sub_1800B2F40.c)
 *     sub_1800B3001 @ 0x1800B3001 (sub_1800B3001.c)
 *     sub_1800B313C @ 0x1800B313C (sub_1800B313C.c)
 *     sub_1800B327B @ 0x1800B327B (sub_1800B327B.c)
 *     sub_1800B336C @ 0x1800B336C (sub_1800B336C.c)
 *     sub_1800B35D8 @ 0x1800B35D8 (sub_1800B35D8.c)
 *     sub_1800B3699 @ 0x1800B3699 (sub_1800B3699.c)
 *     sub_1800B388C @ 0x1800B388C (sub_1800B388C.c)
 *     sub_1800B3917 @ 0x1800B3917 (sub_1800B3917.c)
 *     sub_1800B3A0A @ 0x1800B3A0A (sub_1800B3A0A.c)
 *     sub_1800B3AEC @ 0x1800B3AEC (sub_1800B3AEC.c)
 *     sub_1800B3C28 @ 0x1800B3C28 (sub_1800B3C28.c)
 *     sub_1800B3CC5 @ 0x1800B3CC5 (sub_1800B3CC5.c)
 *     sub_1800B3D62 @ 0x1800B3D62 (sub_1800B3D62.c)
 *     sub_1800B3E6B @ 0x1800B3E6B (sub_1800B3E6B.c)
 *     sub_1800B3F2C @ 0x1800B3F2C (sub_1800B3F2C.c)
 *     sub_1800B3FB7 @ 0x1800B3FB7 (sub_1800B3FB7.c)
 *     sub_1800B4042 @ 0x1800B4042 (sub_1800B4042.c)
 *     sub_1800B4124 @ 0x1800B4124 (sub_1800B4124.c)
 *     sub_1800B423F @ 0x1800B423F (sub_1800B423F.c)
 *     sub_1800B42DC @ 0x1800B42DC (sub_1800B42DC.c)
 *     sub_1800B4C9C @ 0x1800B4C9C (sub_1800B4C9C.c)
 *     sub_1800B4D39 @ 0x1800B4D39 (sub_1800B4D39.c)
 *     sub_1800B4E18 @ 0x1800B4E18 (sub_1800B4E18.c)
 *     sub_1800B4F0C @ 0x1800B4F0C (sub_1800B4F0C.c)
 *     sub_1800B505D @ 0x1800B505D (sub_1800B505D.c)
 *     sub_1800B50E8 @ 0x1800B50E8 (sub_1800B50E8.c)
 *     sub_1800B5360 @ 0x1800B5360 (sub_1800B5360.c)
 *     sub_1800B5469 @ 0x1800B5469 (sub_1800B5469.c)
 *     sub_1800B5548 @ 0x1800B5548 (sub_1800B5548.c)
 *     sub_1800B5628 @ 0x1800B5628 (sub_1800B5628.c)
 *     sub_1800B56B3 @ 0x1800B56B3 (sub_1800B56B3.c)
 *     sub_1800B5798 @ 0x1800B5798 (sub_1800B5798.c)
 *     sub_1800B5835 @ 0x1800B5835 (sub_1800B5835.c)
 *     sub_1800B5914 @ 0x1800B5914 (sub_1800B5914.c)
 *     sub_1800B59F4 @ 0x1800B59F4 (sub_1800B59F4.c)
 *     sub_1800B5AD4 @ 0x1800B5AD4 (sub_1800B5AD4.c)
 *     sub_1800B5C1C @ 0x1800B5C1C (sub_1800B5C1C.c)
 *     sub_1800B5CA7 @ 0x1800B5CA7 (sub_1800B5CA7.c)
 *     sub_1800B5D32 @ 0x1800B5D32 (sub_1800B5D32.c)
 *     sub_1800B5DBD @ 0x1800B5DBD (sub_1800B5DBD.c)
 *     sub_1800B5E7E @ 0x1800B5E7E (sub_1800B5E7E.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall sub_18007F980(PCIMAGE_DELAYLOAD_DESCRIPTOR DelayloadDescriptor, PIMAGE_THUNK_DATA ThunkAddress)
{
  return LdrResolveDelayLoadedAPI(
           &_ImageBase,
           DelayloadDescriptor,
           0LL,
           (PDELAYLOAD_FAILURE_SYSTEM_ROUTINE)DelayLoadFailureHook,
           ThunkAddress,
           0);
}
