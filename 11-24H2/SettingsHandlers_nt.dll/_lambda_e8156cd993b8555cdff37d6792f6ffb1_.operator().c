/*
 * XREFs of ??R_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@QEBA@PEAVCCallback@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@@Z
 * Callers:
 *     ??$_Notify@V_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@@Z
 * Callees:
 *     ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall _lambda_e8156cd993b8555cdff37d6792f6ffb1_::operator()(unsigned int **a1, __int64 a2)
{
  void (__fastcall *v2)(__int64, int); // r9
  unsigned int *v3; // rax
  __int64 v5; // rdx

  v2 = *(void (__fastcall **)(__int64, int))(*(_QWORD *)a2 + 8LL);
  v3 = *a1;
  v5 = *v3;
  if ( v2 == SystemSettings::Personalization::PersonalizePreview::HandleNotification )
  {
    SystemSettings::Personalization::PersonalizePreview::HandleNotification(a2, v5);
  }
  else
  {
    v2(a2, v5);
  }
}
