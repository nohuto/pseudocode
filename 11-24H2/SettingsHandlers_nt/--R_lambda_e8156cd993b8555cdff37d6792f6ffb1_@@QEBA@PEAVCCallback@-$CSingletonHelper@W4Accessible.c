/*
 * XREFs of ??R_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@QEBA@PEAVCCallback@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x18005C774
 * Callers:
 *     ??$_Notify@V_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@@Z @ 0x180054B2C (--$_Notify@V_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@@-$CSingletonHelper@W4AccessibleAudioCont.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _lambda_e8156cd993b8555cdff37d6792f6ffb1_::operator()(unsigned int **a1, __int64 a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // r9
  unsigned int *v3; // rax
  __int64 v5; // rdx

  v2 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 8LL);
  v3 = *a1;
  v5 = *v3;
  if ( v2 == SystemSettings::Personalization::PersonalizePreview::HandleNotification )
    return SystemSettings::Personalization::PersonalizePreview::HandleNotification(a2, v5);
  else
    return v2(a2, v5);
}
