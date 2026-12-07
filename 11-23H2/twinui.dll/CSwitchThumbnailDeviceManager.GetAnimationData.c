/*
 * XREFs of ?GetAnimationData@CSwitchThumbnailDeviceManager@@UEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAPEAUTA_TRANSFORM@@PEAPEAUTA_TIMINGFUNCTION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::GetAnimationData(__int64 a1, int a2, int a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v5; // r11
  unsigned int v7; // r10d
  unsigned __int64 v8; // rdi
  _QWORD *i; // rcx
  _DWORD *v10; // rax
  _DWORD *v11; // rdx

  *a4 = 0LL;
  v5 = 0LL;
  v7 = -2147023728;
  *a5 = 0LL;
  v8 = *(_QWORD *)(a1 + 80);
  if ( v8 )
  {
    for ( i = *(_QWORD **)(a1 + 72); ; ++i )
    {
      v10 = (_DWORD *)*i;
      if ( *(_DWORD *)*i == a2 )
      {
        v11 = (_DWORD *)*((_QWORD *)v10 + 1);
        if ( *v11 == a3 )
        {
          break;
        }
      }
      if ( ++v5 >= v8 )
      {
        return v7;
      }
    }
    *a4 = v11;
    v7 = 0;
    *a5 = *((_QWORD *)v10 + 2);
  }
  return v7;
}
