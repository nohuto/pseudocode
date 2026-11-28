/*
 * XREFs of _lambda_2d2d99d07462886260c774614ead2742_::_lambda_2d2d99d07462886260c774614ead2742_ @ 0x18013C73C
 * Callers:
 *     AddExtensionProgId @ 0x1800451C0 (AddExtensionProgId.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18007EF20 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x1800A6878 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x1800A943C (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800E3C44 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     OpenStateAtom @ 0x1800F68A0 (OpenStateAtom.c)
 *     SubscribeStateChangeNotification @ 0x180105E90 (SubscribeStateChangeNotification.c)
 *     AcquireStateLock @ 0x18010EC50 (AcquireStateLock.c)
 *     ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18012436C (-GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     CommitStateAtom @ 0x18013EE60 (CommitStateAtom.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_2d2d99d07462886260c774614ead2742_::_lambda_2d2d99d07462886260c774614ead2742_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *result; // rax

  *a1 = a2;
  result = a1;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}
