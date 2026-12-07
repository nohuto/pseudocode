/*
 * XREFs of ?s_OnNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@CAXPEAXPEBUNCA_STATUS_EVENT_@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CDirectAccessListener::s_OnNCAEvent(
        SystemSettings::DataModel::CDirectAccessListener *a1,
        const struct NCA_STATUS_EVENT_ *a2)
{
  SystemSettings::DataModel::CDirectAccessListener::_HandleNCAEvent(a1, a2);
}
