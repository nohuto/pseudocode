/*
 * XREFs of ?AddResourceNotifier@CDeviceResource@@UEAAXPEAVIDeviceResourceNotify@@@Z
 * Callers:
 *     ?AddResourceNotifier@CDeviceResource@@$4PPPPPPPM@A@EAAXPEAVIDeviceResourceNotify@@@Z
 *     ?AddResourceNotifier@CDeviceResource@@$4PPPPPPPM@BDI@EAAXPEAVIDeviceResourceNotify@@@Z
 *     ?AddResourceNotifier@CDeviceResource@@$4PPPPPPPM@BEA@EAAXPEAVIDeviceResourceNotify@@@Z
 *     ?AddResourceNotifier@CDeviceResource@@$4PPPPPPPM@BGA@EAAXPEAVIDeviceResourceNotify@@@Z
 *     ?AddResourceNotifier@CDeviceResource@@$4PPPPPPPM@BOI@EAAXPEAVIDeviceResourceNotify@@@Z
 *     ?AddResourceNotifier@CDeviceResource@@$4PPPPPPPM@COA@EAAXPEAVIDeviceResourceNotify@@@Z
 *     ?AddResourceNotifier@CDeviceResource@@$4PPPPPPPM@GI@EAAXPEAVIDeviceResourceNotify@@@Z
 *     ?AddResourceNotifier@CDeviceResource@@$4PPPPPPPM@HA@EAAXPEAVIDeviceResourceNotify@@@Z
 *     ?AddResourceNotifier@CDeviceResource@@$4PPPPPPPM@JA@EAAXPEAVIDeviceResourceNotify@@@Z
 *     ?AddResourceNotifier@CDeviceResource@@$4PPPPPPPM@JI@EAAXPEAVIDeviceResourceNotify@@@Z
 *     ?AddResourceNotifier@CDeviceResource@@$4PPPPPPPM@KA@EAAXPEAVIDeviceResourceNotify@@@Z
 *     ?AddResourceNotifier@CDeviceResource@@$4PPPPPPPM@MA@EAAXPEAVIDeviceResourceNotify@@@Z
 *     ?AddResourceNotifier@CDeviceResource@@$4PPPPPPPM@NI@EAAXPEAVIDeviceResourceNotify@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVIDeviceResourceNotify@@@?$vector@PEAVIDeviceResourceNotify@@V?$allocator@PEAVIDeviceResourceNotify@@@std@@@std@@QEAAPEAPEAVIDeviceResourceNotify@@QEAPEAV2@AEBQEAV2@@Z
 */

void __fastcall CDeviceResource::AddResourceNotifier(CDeviceResource *this, struct IDeviceResourceNotify *a2)
{
  _BYTE *v3; // rdx
  struct IDeviceResourceNotify *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  v3 = (_BYTE *)*((_QWORD *)this - 4);
  if ( v3 == *((_BYTE **)this - 3) )
  {
    std::vector<IDeviceResourceNotify *>::_Emplace_reallocate<IDeviceResourceNotify * const &>(
      (const void **)this - 5,
      v3,
      &v4);
  }
  else
  {
    *(_QWORD *)v3 = a2;
    *((_QWORD *)this - 4) += 8LL;
  }
}
