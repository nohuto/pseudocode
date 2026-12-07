/*
 * XREFs of ?HMMarkObjectDestroyWorker@@YAHPEAX@Z
 * Callers:
 *     ?OnRIMDeviceDestroyed@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 *     ?xxxInternalUnloadKeyboardLayout@@YA_NPEAUtagWINDOWSTATION@@PEAUtagKL@@I@Z
 *     _lambda_2ad0db6ebdddb84bde70c96348b25c2b_::operator()
 *     DestroyKF
 *     HMDestroyObject
 *     HMUnlockDestroyObject
 * Callees:
 *     <none>
 */

__int64 __fastcall HMMarkObjectDestroyWorker(_DWORD *a1)
{
  char *v1; // r8
  char v2; // al

  v1 = (char *)qword_1C0285EA8 + dword_1C0285EB0 * (unsigned int)(unsigned __int16)*a1;
  v2 = v1[25] | 1;
  v1[25] = v2;
  if ( !a1[2] )
  {
    return 1LL;
  }
  v1[25] = v2 & 0xFD;
  return 0LL;
}
